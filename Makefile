# C++用のビルド・実行
#   make run ITP1_1_A    ビルドして実行
#   make build ITP1_1_A  ビルドのみ
#   make clean           生成物を削除

CXX      := c++
CXXFLAGS := -std=c++17 -O2 -Wall -Wextra -Wno-unused-parameter

BUILD_DIR := build

.PHONY: help run build clean

help:
	@echo "使い方: make run <問題フォルダ名>  (例: make run ITP1_1_A)"
	@echo "        make build <問題フォルダ名>"
	@echo "        make clean"

ifneq ($(filter run build,$(firstword $(MAKECMDGOALS))),)
  # 2番目以降の引数はターゲットではなく問題名として扱う
  NAME := $(wordlist 2,$(words $(MAKECMDGOALS)),$(MAKECMDGOALS))
  ifneq ($(words $(NAME)),1)
    $(error 問題フォルダ名を1つ指定してください (例: make run ITP1_1_A))
  endif

  SRC := $(firstword $(wildcard */$(NAME)/main.cc))
  ifeq ($(SRC),)
    $(error $(NAME)/main.cc が見つかりません)
  endif

  BIN := $(BUILD_DIR)/$(NAME)

# 問題名自体がターゲットとして実行されるため、何もしないルールを置く
.PHONY: $(NAME)
$(NAME):
	@:

build: $(BIN)

run: $(BIN)
	@./$(BIN)

$(BIN): $(SRC) Makefile
	@mkdir -p $(@D)
	$(CXX) $(CXXFLAGS) -o $@ $<
endif

clean:
	$(RM) -r $(BUILD_DIR)

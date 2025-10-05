PATH_OUTPUT := output
INC_DIRS    := ./include
SRC_DIRS    := ./sourcefiles

# Tìm nguồn và header
SRC_FILES := $(foreach d,$(SRC_DIRS),$(wildcard $(d)/*.c))
INC_FILES := $(foreach d,$(INC_DIRS),$(wildcard $(d)/*.h))

# Danh sách object có kèm đường dẫn output/
OBJ_FILES := $(patsubst %.c,$(PATH_OUTPUT)/%.o,$(notdir $(SRC_FILES)))

.PHONY: all build clean
all: build

# Tạo thư mục output nếu chưa có
$(PATH_OUTPUT):
	mkdir -p $@

# Biên dịch mỗi .c -> output/%.o
$(PATH_OUTPUT)/%.o: $(SRC_DIRS)/%.c $(INC_FILES) | $(PATH_OUTPUT)
	gcc -I$(INC_DIRS) -c $< -o $@

# Link ra main.out (và chạy thử)
build: $(OBJ_FILES)
	gcc $^ -o $(PATH_OUTPUT)/main.out
	@./$(PATH_OUTPUT)/main.out

clean:
	rm -rf $(PATH_OUTPUT)


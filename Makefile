CC = cc
CFLAGS = -Wall -Wextra -Werror -fsanitize=address,undefined
BUILD = build

c00 =	c_putchar alphabet letters numbers is_negative \
		comb comb2 c_putnbr combn combn2

c01 =	ft_ft ultimate_ft swap div_mod ultimate_div_mod \
		c_putstr c_strlen rev_int_array sort_int_array 

c02 =	c_strcpy c_strncpy is_alpha is_numeric is_lower \
		is_upper is_print upper lower capitalize \
		c_strlcpy putstrnp print_memory

c03 =	c_strcmp c_strncmp c_strcat c_strncat c_strstr c_strlcat

c04 =	r_strlen r_putstr r_putnbr r_atoi r_putnbr_b r_atoi_b

c05 =	fatorial power fibonacci sqrt is_prime next_prime ten_queens

c06 =	print_program_name print_params rev_params sort_params

c07 =	r_strdup range ultimate_range strjoin

LIB = build/lib/libc.a

$(LIB):
	$(MAKE) -C lib

EXERCISES = c00 c01 c02 c03 c04 c05 c06 c07

define EXERCISE_RULES
.PHONY: $($(1)) build-$(1)

$($(1)): %: $(BUILD)/src/$(1)/%
	./$$< $(ARGS)

build-$(1): $(addprefix $(BUILD)/src/$(1)/,$($(1)))

$(BUILD)/src/$(1)/%: src/$(1)/%.c $(LIB)
	mkdir -p $$(@D)
	$$(CC) $$(CFLAGS) -Ilib $$< $$(LIB) -o $$@
endef

$(foreach ex,$(EXERCISES),$(eval $(call EXERCISE_RULES,$(ex))))

.PHONY: clean all

all: $(foreach ex,$(EXERCISES),build-$(ex))

clean:
	rm -rf $(BUILD)
	$(MAKE) -C lib clean

CC = cc
CFLAGS = -Wall -Wextra -Werror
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

.PHONY: $(c00) $(c01) $(c02) $(c03) $(c04) $(c05) $(c06) clean

LIB = build/lib/libc.a

$(LIB):
	$(MAKE) -C lib

$(c00): %: $(BUILD)/src/c00/%
	./$<

$(BUILD)/src/c00/%: src/c00/%.c $(LIB)
	mkdir -p $(@D)
	$(CC) $(CFLAGS) -Ilib $< $(LIB) -o $@

$(c01): %: $(BUILD)/src/c01/%
	./$<

$(BUILD)/src/c01/%: src/c01/%.c $(LIB)
	mkdir -p $(@D)
	$(CC) $(CFLAGS) -Ilib $^ -o $@

$(c02): %: $(BUILD)/src/c02/%
	./$<

$(BUILD)/src/c02/%: src/c02/%.c $(LIB)
	mkdir -p $(@D)
	$(CC) $(CFLAGS) -Ilib $^ -o $@

$(c03): %: $(BUILD)/src/c03/%
	./$<

$(BUILD)/src/c03/%: src/c03/%.c $(LIB)
	mkdir -p $(@D)
	$(CC) $(CFLAGS) -Ilib $^ -o $@

$(c04): %: $(BUILD)/src/c04/%
	./$<

$(BUILD)/src/c04/%: src/c04/%.c $(LIB)
	mkdir -p $(@D)
	$(CC) $(CFLAGS) -Ilib $< $(LIB) -o $@

$(c05): %: $(BUILD)/src/c05/%
	./$<

$(BUILD)/src/c05/%: src/c05/%.c $(LIB)
	mkdir -p $(@D)
	$(CC) $(CFLAGS) -Ilib $< $(LIB) -o $@

$(c06): %: $(BUILD)/src/c06/%
	./$<

$(BUILD)/src/c06/%: src/c06/%.c $(LIB)
	mkdir -p $(@D)
	$(CC) $(CFLAGS) -Ilib $< $(LIB) -o $@

clean:
	rm -rf $(BUILD)
	$(MAKE) -C lib clean

CC=gcc
SRCDIR=src
OBJDIR=objs
INCLUDEDIR=include
EXE=vm

CFLAGS=-Wall -Werror -std=c11 -I$(INCLUDEDIR) -MMD -MP -g
LDFLAGS=

SOURCES=$(wildcard $(SRCDIR)/*.c)
OBJECTS=$(patsubst $(SRCDIR)/%.c,$(OBJDIR)/%.o,$(SOURCES))

DEP=$(OBJECTS:.o=.d)

$(EXE): $(OBJECTS)
	$(CC) $^ $(LDFLAGS) -o $@

$(OBJDIR)/%.o: $(SRCDIR)/%.c | $(OBJDIR)
	$(CC) -c $< $(CFLAGS) -o $@ 

-include $(DEP)

$(OBJDIR):
	-mkdir -p $(OBJDIR)

.PHONY: clean
clean:
	-rm $(EXE) -r $(OBJDIR)

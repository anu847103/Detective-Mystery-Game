all:
	gcc _detective_project.c -o detective

run:
	./detective

clean:
	rm -f detective
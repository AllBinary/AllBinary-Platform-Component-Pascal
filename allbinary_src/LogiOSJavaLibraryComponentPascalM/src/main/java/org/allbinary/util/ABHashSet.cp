(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ABHashSet extends HashSet*)
TYPE
  ABHashSet* = POINTER TO ABHashSetDesc;
  ABHashSetDesc* = EXTENSIBLE RECORD (HashSetDesc)
  END;
VAR
  ABHashSet__sinit: BOOLEAN;
PROCEDURE ABHashSet__clinit*();
BEGIN
    IF ABHashSet__sinit THEN RETURN END;
    ABHashSet__sinit := TRUE;
    HashSet__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABHashSet__clinit;
PROCEDURE ABHashSet__initFields*(this: ABHashSet);
BEGIN
END ABHashSet__initFields;
PROCEDURE ABHashSet__init_0__p*(this: ABHashSet);
BEGIN
    HashSet__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABHashSet__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABHashSet__init_0__p;
PROCEDURE ABHashSet__new_0__p*(): Object;
  VAR this: ABHashSet;
BEGIN
    ABHashSet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABHashSet__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABHashSet__new_0__p;


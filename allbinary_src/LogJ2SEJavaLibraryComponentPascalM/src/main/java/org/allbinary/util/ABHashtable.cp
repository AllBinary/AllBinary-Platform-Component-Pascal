(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ABHashtable extends Hashtable*)
TYPE
  ABHashtable* = POINTER TO ABHashtableDesc;
  ABHashtableDesc* = EXTENSIBLE RECORD (HashtableDesc)
  END;
VAR
  ABHashtable__sinit: BOOLEAN;
PROCEDURE ABHashtable__clinit*();
BEGIN
    IF ABHashtable__sinit THEN RETURN END;
    ABHashtable__sinit := TRUE;
    Hashtable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABHashtable__clinit;
PROCEDURE ABHashtable__initFields*(this: ABHashtable);
BEGIN
END ABHashtable__initFields;
PROCEDURE ABHashtable__init_1__pI*(this: ABHashtable; l_initialCapacity: INTEGER);
BEGIN
        Hashtable__init_1__hI(this, l_initialCapacity);
        IF jr_exc # NIL THEN RETURN END;
        ABHashtable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ABHashtable__init_1__pI;
PROCEDURE ABHashtable__new_1__pI*(l_initialCapacity: INTEGER): Object;
  VAR this: ABHashtable;
BEGIN
    ABHashtable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABHashtable__init_1__pI(this, l_initialCapacity);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABHashtable__new_1__pI;
PROCEDURE ABHashtable__init_0__p*(this: ABHashtable);
BEGIN
        Hashtable__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        ABHashtable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ABHashtable__init_0__p;
PROCEDURE ABHashtable__new_0__p*(): Object;
  VAR this: ABHashtable;
BEGIN
    ABHashtable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABHashtable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABHashtable__new_0__p;


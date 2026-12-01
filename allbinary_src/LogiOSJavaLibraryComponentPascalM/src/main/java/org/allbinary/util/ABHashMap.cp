(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ABHashMap extends HashMap*)
TYPE
  ABHashMap* = POINTER TO ABHashMapDesc;
  ABHashMapDesc* = EXTENSIBLE RECORD (HashMapDesc)
  END;
VAR
  ABHashMap__sinit: BOOLEAN;
PROCEDURE ABHashMap__clinit*();
BEGIN
    IF ABHashMap__sinit THEN RETURN END;
    ABHashMap__sinit := TRUE;
    HashMap__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABHashMap__clinit;
PROCEDURE ABHashMap__initFields*(this: ABHashMap);
BEGIN
END ABHashMap__initFields;
PROCEDURE ABHashMap__init_0__p*(this: ABHashMap);
BEGIN
    HashMap__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABHashMap__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABHashMap__init_0__p;
PROCEDURE ABHashMap__new_0__p*(): Object;
  VAR this: ABHashMap;
BEGIN
    ABHashMap__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABHashMap__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABHashMap__new_0__p;


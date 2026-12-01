(* Generated Code Do Not Modify *)
(*jpackage java.lang*)

(*jclass Deprecated extends Object*)
TYPE
  Deprecated* = POINTER TO DeprecatedDesc;
  DeprecatedDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  Deprecated__sinit: BOOLEAN;
PROCEDURE Deprecated__clinit*();
BEGIN
    IF Deprecated__sinit THEN RETURN END;
    Deprecated__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Deprecated__clinit;
PROCEDURE Deprecated__initFields*(this: Deprecated);
BEGIN
END Deprecated__initFields;
PROCEDURE Deprecated__init_0__p*(this: Deprecated);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Deprecated__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Deprecated__init_0__p;
PROCEDURE Deprecated__new_0__p*(): Object;
  VAR this: Deprecated;
BEGIN
    Deprecated__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Deprecated__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Deprecated__new_0__p;


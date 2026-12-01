(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ABVector extends Vector*)
TYPE
  ABVector* = POINTER TO ABVectorDesc;
  ABVectorDesc* = EXTENSIBLE RECORD (VectorDesc)
  END;
VAR
  ABVector__sinit: BOOLEAN;
PROCEDURE ABVector__clinit*();
BEGIN
    IF ABVector__sinit THEN RETURN END;
    ABVector__sinit := TRUE;
    Vector__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABVector__clinit;
PROCEDURE ABVector__initFields*(this: ABVector);
BEGIN
END ABVector__initFields;
PROCEDURE ABVector__init_0__p*(this: ABVector);
BEGIN
    Vector__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABVector__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABVector__init_0__p;
PROCEDURE ABVector__new_0__p*(): Object;
  VAR this: ABVector;
BEGIN
    ABVector__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABVector__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABVector__new_0__p;


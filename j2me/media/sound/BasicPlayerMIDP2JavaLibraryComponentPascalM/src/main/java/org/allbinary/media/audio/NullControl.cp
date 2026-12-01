(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass NullControl extends Object implements Control*)
TYPE
  NullControl* = POINTER TO NullControlDesc;
  NullControlDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullControl__sinit: BOOLEAN;
PROCEDURE NullControl__clinit*();
BEGIN
    IF NullControl__sinit THEN RETURN END;
    NullControl__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NullControl__clinit;
PROCEDURE NullControl__initFields*(this: NullControl);
BEGIN
END NullControl__initFields;
PROCEDURE NullControl__init_0__p*(this: NullControl);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullControl__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullControl__init_0__p;
PROCEDURE NullControl__new_0__p*(): Object;
  VAR this: NullControl;
BEGIN
    NullControl__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullControl__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullControl__new_0__p;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass AvianUtil extends Object*)
TYPE
  AvianUtil* = POINTER TO AvianUtilDesc;
  AvianUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AvianUtil__sinit: BOOLEAN;
PROCEDURE AvianUtil__clinit*();
BEGIN
    IF AvianUtil__sinit THEN RETURN END;
    AvianUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AvianUtil__clinit;
PROCEDURE AvianUtil__initFields*(this: AvianUtil);
BEGIN
END AvianUtil__initFields;
PROCEDURE AvianUtil__init_0__p*(this: AvianUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AvianUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AvianUtil__init_0__p;
PROCEDURE AvianUtil__new_0__p*(): Object;
  VAR this: AvianUtil;
BEGIN
    AvianUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AvianUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AvianUtil__new_0__p;
PROCEDURE AvianUtil__s_isAvian_0__p*(): BOOLEAN;
BEGIN
    AvianUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END AvianUtil__s_isAvian_0__p;


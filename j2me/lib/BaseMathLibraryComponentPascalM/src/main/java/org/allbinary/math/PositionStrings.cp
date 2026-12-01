(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.math*)

(*jclass PositionStrings extends Object*)
TYPE
  PositionStrings* = POINTER TO PositionStringsDesc;
  PositionStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_X*: Object;
    f_Y*: Object;
    f_X_LABEL*: Object;
    f_Y_LABEL*: Object;
    f_Z_LABEL*: Object;
    f_DX_LABEL*: Object;
    f_DY_LABEL*: Object;
    f_DZ_LABEL*: Object;
  END;
VAR
  PositionStrings__sinit: BOOLEAN;
  PositionStrings__sv_instance*: Object;
PROCEDURE PositionStrings__sget_instance*(): Object; BEGIN PositionStrings__clinit(); RETURN PositionStrings__sv_instance END PositionStrings__sget_instance;
PROCEDURE PositionStrings__sset_instance*(v: Object): Object; BEGIN PositionStrings__clinit(); PositionStrings__sv_instance := v; RETURN v END PositionStrings__sset_instance;
PROCEDURE PositionStrings__clinit*();
BEGIN
    IF PositionStrings__sinit THEN RETURN END;
    PositionStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PositionStrings__sv_instance := PositionStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PositionStrings__clinit;
PROCEDURE PositionStrings__initFields*(this: PositionStrings);
BEGIN
    this.f_X := jr_str("x");
    IF jr_exc # NIL THEN RETURN END;
    this.f_Y := jr_str("y");
    IF jr_exc # NIL THEN RETURN END;
    this.f_X_LABEL := jr_str("x: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_Y_LABEL := jr_str("y: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_Z_LABEL := jr_str("z: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DX_LABEL := jr_str("dx: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DY_LABEL := jr_str("dy: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DZ_LABEL := jr_str("dz: ");
    IF jr_exc # NIL THEN RETURN END;
END PositionStrings__initFields;
PROCEDURE PositionStrings__init_0__p*(this: PositionStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PositionStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PositionStrings__init_0__p;
PROCEDURE PositionStrings__new_0__p*(): Object;
  VAR this: PositionStrings;
BEGIN
    PositionStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PositionStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PositionStrings__new_0__p;
PROCEDURE PositionStrings__s_getInstance_0__p*(): Object;
BEGIN
    PositionStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PositionStrings__sget_instance();
    RETURN NIL;
END PositionStrings__s_getInstance_0__p;


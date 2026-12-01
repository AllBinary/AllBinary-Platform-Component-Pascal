(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation*)

(*jclass PointHelper extends Object*)
TYPE
  PointHelper* = POINTER TO PointHelperDesc;
  PointHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PointHelper__sinit: BOOLEAN;
  PointHelper__sv_two*: REAL;
PROCEDURE PointHelper__sget_two*(): REAL; BEGIN PointHelper__clinit(); RETURN PointHelper__sv_two END PointHelper__sget_two;
PROCEDURE PointHelper__sset_two*(v: REAL): REAL; BEGIN PointHelper__clinit(); PointHelper__sv_two := v; RETURN v END PointHelper__sset_two;
PROCEDURE PointHelper__clinit*();
BEGIN
    IF PointHelper__sinit THEN RETURN END;
    PointHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PointHelper__sv_two := 2.0E0;
END PointHelper__clinit;
PROCEDURE PointHelper__initFields*(this: PointHelper);
BEGIN
END PointHelper__initFields;
PROCEDURE PointHelper__init_0__p*(this: PointHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PointHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PointHelper__init_0__p;
PROCEDURE PointHelper__new_0__p*(): Object;
  VAR this: PointHelper;
BEGIN
    PointHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PointHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PointHelper__new_0__p;
PROCEDURE PointHelper__s_getCenterPoint_1__pO*(l_rectangle: Object): Object;
  VAR
    l_x: REAL;
    l_y: REAL;
BEGIN
    PointHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_x := (jr_d(jm_getX_0__h__cRectangle(l_rectangle)) + (jr_d(jm_getWidth_0__h__cRectangle(l_rectangle)) / PointHelper__sget_two()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_y := (jr_d(jm_getY_0__h__cRectangle(l_rectangle)) + (jr_d(jm_getHeight_0__h__cRectangle(l_rectangle)) / PointHelper__sget_two()));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PointFactory__s_getInstance_2__hII(jr_d2i(l_x), jr_d2i(l_y));
    RETURN NIL;
END PointHelper__s_getCenterPoint_1__pO;


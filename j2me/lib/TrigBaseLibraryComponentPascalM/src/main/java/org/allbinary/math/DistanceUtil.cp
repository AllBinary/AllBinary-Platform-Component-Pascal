(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.math*)

(*jclass DistanceUtil extends Object*)
TYPE
  DistanceUtil* = POINTER TO DistanceUtilDesc;
  DistanceUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_mathUtil*: Object;
  END;
VAR
  DistanceUtil__sinit: BOOLEAN;
  DistanceUtil__sv_instance*: Object;
PROCEDURE DistanceUtil__sget_instance*(): Object; BEGIN DistanceUtil__clinit(); RETURN DistanceUtil__sv_instance END DistanceUtil__sget_instance;
PROCEDURE DistanceUtil__sset_instance*(v: Object): Object; BEGIN DistanceUtil__clinit(); DistanceUtil__sv_instance := v; RETURN v END DistanceUtil__sset_instance;
PROCEDURE DistanceUtil__clinit*();
BEGIN
    IF DistanceUtil__sinit THEN RETURN END;
    DistanceUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DistanceUtil__sv_instance := DistanceUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DistanceUtil__clinit;
PROCEDURE DistanceUtil__initFields*(this: DistanceUtil);
BEGIN
    this.f_mathUtil := MathUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DistanceUtil__initFields;
PROCEDURE DistanceUtil__init_0__p*(this: DistanceUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DistanceUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DistanceUtil__init_0__p;
PROCEDURE DistanceUtil__new_0__p*(): Object;
  VAR this: DistanceUtil;
BEGIN
    DistanceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DistanceUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DistanceUtil__new_0__p;
PROCEDURE DistanceUtil__s_getInstance_0__p*(): Object;
BEGIN
    DistanceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DistanceUtil__sget_instance();
    RETURN NIL;
END DistanceUtil__s_getInstance_0__p;
PROCEDURE (VAR this: DistanceUtilDesc) m_getDistance_4__pIIII_rI*(l_x1: INTEGER; l_y1: INTEGER; l_x2: INTEGER; l_y2: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_dx: INTEGER;
    l_dy: INTEGER;
BEGIN
        l_dx := (l_x1 - l_x2);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_dy := (l_y1 - l_y2);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_sqrt_1__hI__cMathUtil(this.f_mathUtil, (((l_dx * l_dx)) + ((l_dy * l_dy))));
    RETURN 0;
END m_getDistance_4__pIIII_rI;


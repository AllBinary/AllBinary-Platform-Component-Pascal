(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math.vector*)

(*jclass AxisMathVectorUtil extends Object*)
TYPE
  AxisMathVectorUtil* = POINTER TO AxisMathVectorUtilDesc;
  AxisMathVectorUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_noDecimalTrigTable*: Object;
  END;
VAR
  AxisMathVectorUtil__sinit: BOOLEAN;
  AxisMathVectorUtil__sv_instance*: Object;
PROCEDURE AxisMathVectorUtil__sget_instance*(): Object; BEGIN AxisMathVectorUtil__clinit(); RETURN AxisMathVectorUtil__sv_instance END AxisMathVectorUtil__sget_instance;
PROCEDURE AxisMathVectorUtil__sset_instance*(v: Object): Object; BEGIN AxisMathVectorUtil__clinit(); AxisMathVectorUtil__sv_instance := v; RETURN v END AxisMathVectorUtil__sset_instance;
PROCEDURE AxisMathVectorUtil__clinit*();
BEGIN
    IF AxisMathVectorUtil__sinit THEN RETURN END;
    AxisMathVectorUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AxisMathVectorUtil__sv_instance := AxisMathVectorUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AxisMathVectorUtil__clinit;
PROCEDURE AxisMathVectorUtil__initFields*(this: AxisMathVectorUtil);
BEGIN
    this.f_noDecimalTrigTable := NoDecimalTrigTable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AxisMathVectorUtil__initFields;
PROCEDURE AxisMathVectorUtil__init_0__p*(this: AxisMathVectorUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AxisMathVectorUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AxisMathVectorUtil__init_0__p;
PROCEDURE AxisMathVectorUtil__new_0__p*(): Object;
  VAR this: AxisMathVectorUtil;
BEGIN
    AxisMathVectorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AxisMathVectorUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AxisMathVectorUtil__new_0__p;
PROCEDURE AxisMathVectorUtil__s_getInstance_0__p*(): Object;
BEGIN
    AxisMathVectorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AxisMathVectorUtil__sget_instance();
    RETURN NIL;
END AxisMathVectorUtil__s_getInstance_0__p;
PROCEDURE (VAR this: AxisMathVectorUtilDesc) m_calculateX_2__pJI_rJ*(l_magnitude: LONGINT; l_angle: INTEGER): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_ldiv((l_magnitude * jm_cos_1__hI__cNoDecimalTrigTable(this.f_noDecimalTrigTable, l_angle)), 10);
    RETURN 0;
END m_calculateX_2__pJI_rJ;
PROCEDURE (VAR this: AxisMathVectorUtilDesc) m_calculateY_2__pJI_rJ*(l_magnitude: LONGINT; l_angle: INTEGER): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_ldiv((l_magnitude * jm_sin_1__hI__cNoDecimalTrigTable(this.f_noDecimalTrigTable, l_angle)), 10);
    RETURN 0;
END m_calculateY_2__pJI_rJ;
PROCEDURE (VAR this: AxisMathVectorUtilDesc) m_calculateZ_2__pJI_rJ*(l_magnitude: LONGINT; l_otherAngle: INTEGER): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_ldiv((l_magnitude * jm_sin_1__hI__cNoDecimalTrigTable(this.f_noDecimalTrigTable, l_otherAngle)), 10);
    RETURN 0;
END m_calculateZ_2__pJI_rJ;


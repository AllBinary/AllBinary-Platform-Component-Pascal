(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math*)

(*jclass J2SEMath extends Object*)
TYPE
  J2SEMath* = POINTER TO J2SEMathDesc;
  J2SEMathDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  J2SEMath__sinit: BOOLEAN;
  J2SEMath__sv_instance*: Object;
PROCEDURE J2SEMath__sget_instance*(): Object; BEGIN J2SEMath__clinit(); RETURN J2SEMath__sv_instance END J2SEMath__sget_instance;
PROCEDURE J2SEMath__sset_instance*(v: Object): Object; BEGIN J2SEMath__clinit(); J2SEMath__sv_instance := v; RETURN v END J2SEMath__sset_instance;
PROCEDURE J2SEMath__clinit*();
BEGIN
    IF J2SEMath__sinit THEN RETURN END;
    J2SEMath__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    J2SEMath__sv_instance := J2SEMath__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END J2SEMath__clinit;
PROCEDURE J2SEMath__initFields*(this: J2SEMath);
BEGIN
END J2SEMath__initFields;
PROCEDURE J2SEMath__init_0__p*(this: J2SEMath);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    J2SEMath__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END J2SEMath__init_0__p;
PROCEDURE J2SEMath__new_0__p*(): Object;
  VAR this: J2SEMath;
BEGIN
    J2SEMath__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    J2SEMath__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END J2SEMath__new_0__p;
PROCEDURE J2SEMath__s_getInstance_0__p*(): Object;
BEGIN
    J2SEMath__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN J2SEMath__sget_instance();
    RETURN NIL;
END J2SEMath__s_getInstance_0__p;
PROCEDURE (VAR this: J2SEMathDesc) m_round_1__pF_rI*(l_value: SHORTREAL): INTEGER, EXTENSIBLE;
BEGIN
        RETURN Math__s_round_1__hF(l_value);
    RETURN 0;
END m_round_1__pF_rI;
PROCEDURE (VAR this: J2SEMathDesc) m_abs_1__pF_rF*(l_value: SHORTREAL): SHORTREAL, EXTENSIBLE;
  PROCEDURE jif_N66134(): SHORTREAL;
  BEGIN
    IF ((l_value < 0.0E0)) THEN RETURN (-l_value) ELSE RETURN l_value END;
  END jif_N66134;
BEGIN
        RETURN jif_N66134();
    RETURN 0.0E0;
END m_abs_1__pF_rF;
PROCEDURE (VAR this: J2SEMathDesc) m_absdouble_1__pD_rD*(l_value_j1: REAL): REAL, EXTENSIBLE;
  PROCEDURE jif_N66226(): REAL;
  BEGIN
    IF ((l_value_j1 < 0.0E0)) THEN RETURN (-l_value_j1) ELSE RETURN l_value_j1 END;
  END jif_N66226;
BEGIN
        RETURN jif_N66226();
    RETURN 0.0E0;
END m_absdouble_1__pD_rD;


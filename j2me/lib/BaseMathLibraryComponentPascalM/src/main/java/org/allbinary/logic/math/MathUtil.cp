(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math*)

(*jclass MathUtil extends Object*)
TYPE
  MathUtil* = POINTER TO MathUtilDesc;
  MathUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ACCURACY*: INTEGER;
  END;
VAR
  MathUtil__sinit: BOOLEAN;
  MathUtil__sv_instance*: Object;
PROCEDURE MathUtil__sget_instance*(): Object; BEGIN MathUtil__clinit(); RETURN MathUtil__sv_instance END MathUtil__sget_instance;
PROCEDURE MathUtil__sset_instance*(v: Object): Object; BEGIN MathUtil__clinit(); MathUtil__sv_instance := v; RETURN v END MathUtil__sset_instance;
PROCEDURE MathUtil__clinit*();
BEGIN
    IF MathUtil__sinit THEN RETURN END;
    MathUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MathUtil__sv_instance := MathUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MathUtil__clinit;
PROCEDURE MathUtil__initFields*(this: MathUtil);
BEGIN
    this.f_ACCURACY := 100;
END MathUtil__initFields;
PROCEDURE MathUtil__init_0__p*(this: MathUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MathUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MathUtil__init_0__p;
PROCEDURE MathUtil__new_0__p*(): Object;
  VAR this: MathUtil;
BEGIN
    MathUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MathUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MathUtil__new_0__p;
PROCEDURE MathUtil__s_getInstance_0__p*(): Object;
BEGIN
    MathUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MathUtil__sget_instance();
    RETURN NIL;
END MathUtil__s_getInstance_0__p;
PROCEDURE (VAR this: MathUtilDesc) m_getTotalDigits_1__pI_rI*(l_digits: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_total: INTEGER;
BEGIN
        l_total := 0;
        WHILE (l_digits > 0) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            l_digits := jr_idiv(l_digits, 10);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_total := l_total + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_total;
    RETURN 0;
END m_getTotalDigits_1__pI_rI;
PROCEDURE (VAR this: MathUtilDesc) m_sqrt_1__pI_rI*(l_value: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_accumulated: INTEGER;
    l_result: INTEGER;
BEGIN
        IF (l_value <= 1) THEN
            RETURN l_value;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        l_accumulated := jr_ishr(l_value, 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_result := jr_ishr(((l_accumulated + (jr_idiv(l_value, l_accumulated)))), 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        LOOP
            l_accumulated := l_result;
            l_result := jr_ishr(((l_accumulated + (jr_idiv(l_value, l_accumulated)))), 1);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF ~((l_accumulated > l_result)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        RETURN l_accumulated;
    RETURN 0;
END m_sqrt_1__pI_rI;
PROCEDURE (VAR this: MathUtilDesc) m_sqrtd_1__pI_rD*(l_x: INTEGER): REAL, EXTENSIBLE;
  VAR
    l_result_j1: REAL;
    l_index: INTEGER;
BEGIN
        IF (l_x = 0) THEN
            RETURN jr_d(0.0E0);
        END;
        IF jr_exc # NIL THEN RETURN 0.0 END;
        IF (l_x < 0) THEN
            RETURN jr_d((-1.0E0));
        END;
        IF jr_exc # NIL THEN RETURN 0.0 END;
        l_result_j1 := jr_d(l_x);
        IF jr_exc # NIL THEN RETURN 0.0 END;
        l_index := 0;
        WHILE (l_index < this.f_ACCURACY) DO
            IF jr_exc # NIL THEN RETURN 0.0 END;
            l_result_j1 := (((l_result_j1 + ((jr_d(l_x) / l_result_j1)))) / 2.0E0);
            IF jr_exc # NIL THEN RETURN 0.0 END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0.0 END;
        RETURN l_result_j1;
    RETURN 0.0E0;
END m_sqrtd_1__pI_rD;
PROCEDURE (VAR this: MathUtilDesc) m_abs_1__pI_rI*(l_value: INTEGER): INTEGER, EXTENSIBLE;
  PROCEDURE jif_N66654(): INTEGER;
  BEGIN
    IF ((l_value < 0)) THEN RETURN (-l_value) ELSE RETURN l_value END;
  END jif_N66654;
BEGIN
        RETURN jif_N66654();
    RETURN 0;
END m_abs_1__pI_rI;
PROCEDURE (VAR this: MathUtilDesc) m_abslong_1__pJ_rJ*(l_value_j1: LONGINT): LONGINT, EXTENSIBLE;
  PROCEDURE jif_N66746(): LONGINT;
  BEGIN
    IF ((l_value_j1 < 0)) THEN RETURN (-l_value_j1) ELSE RETURN l_value_j1 END;
  END jif_N66746;
BEGIN
        RETURN jif_N66746();
    RETURN 0;
END m_abslong_1__pJ_rJ;
PROCEDURE (VAR this: MathUtilDesc) m_min_2__pII_rI*(l_value: INTEGER; l_value2: INTEGER): INTEGER, EXTENSIBLE;
  PROCEDURE jif_N66838(): INTEGER;
  BEGIN
    IF ((l_value <= l_value2)) THEN RETURN l_value ELSE RETURN l_value2 END;
  END jif_N66838;
BEGIN
        RETURN jif_N66838();
    RETURN 0;
END m_min_2__pII_rI;
PROCEDURE (VAR this: MathUtilDesc) m_max_2__pII_rI*(l_value: INTEGER; l_value2: INTEGER): INTEGER, EXTENSIBLE;
  PROCEDURE jif_N66942(): INTEGER;
  BEGIN
    IF ((l_value >= l_value2)) THEN RETURN l_value ELSE RETURN l_value2 END;
  END jif_N66942;
BEGIN
        RETURN jif_N66942();
    RETURN 0;
END m_max_2__pII_rI;


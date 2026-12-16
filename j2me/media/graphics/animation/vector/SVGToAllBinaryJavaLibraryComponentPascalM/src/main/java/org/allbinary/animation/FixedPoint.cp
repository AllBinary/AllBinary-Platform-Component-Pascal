(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass FixedPoint extends Object*)
TYPE
  FixedPoint* = POINTER TO FixedPointDesc;
  FixedPointDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ONE*: INTEGER;
  END;
VAR
  FixedPoint__sinit: BOOLEAN;
  FixedPoint__sv_instance*: Object;
PROCEDURE FixedPoint__sget_instance*(): Object; BEGIN FixedPoint__clinit(); RETURN FixedPoint__sv_instance END FixedPoint__sget_instance;
PROCEDURE FixedPoint__sset_instance*(v: Object): Object; BEGIN FixedPoint__clinit(); FixedPoint__sv_instance := v; RETURN v END FixedPoint__sset_instance;
PROCEDURE FixedPoint__clinit*();
BEGIN
    IF FixedPoint__sinit THEN RETURN END;
    FixedPoint__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FixedPoint__sv_instance := FixedPoint__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FixedPoint__clinit;
PROCEDURE FixedPoint__initFields*(this: FixedPoint);
BEGIN
    this.f_ONE := jr_ishl(1, 16);
    IF jr_exc # NIL THEN RETURN END;
END FixedPoint__initFields;
PROCEDURE FixedPoint__init_0__p*(this: FixedPoint);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FixedPoint__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FixedPoint__init_0__p;
PROCEDURE FixedPoint__new_0__p*(): Object;
  VAR this: FixedPoint;
BEGIN
    FixedPoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FixedPoint__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FixedPoint__new_0__p;
PROCEDURE FixedPoint__s_getInstance_0__p*(): Object;
BEGIN
    FixedPoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FixedPoint__sget_instance();
    RETURN NIL;
END FixedPoint__s_getInstance_0__p;
PROCEDURE (VAR this: FixedPointDesc) m_toFixed_1__pD_rI*(l_val: REAL): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_d2i(((l_val * 65536.0E0)));
    RETURN 0;
END m_toFixed_1__pD_rI;
PROCEDURE (VAR this: FixedPointDesc) m_toFixed_1__pF_rI*(l_val_j1: SHORTREAL): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_d2i(((l_val_j1 * 65536.0E0)));
    RETURN 0;
END m_toFixed_1__pF_rI;
PROCEDURE (VAR this: FixedPointDesc) m_mul_2__pII_rI*(l_a: INTEGER; l_b: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_l2i((jr_lshr(((l_a * l_b)), 16)));
    RETURN 0;
END m_mul_2__pII_rI;
PROCEDURE (VAR this: FixedPointDesc) m_div_2__pII_rI*(l_a: INTEGER; l_b: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_l2i((jr_ldiv((jr_lshl((l_a), 16)), l_b)));
    RETURN 0;
END m_div_2__pII_rI;
PROCEDURE (VAR this: FixedPointDesc) m_toInt_1__pI_rI*(l_fixed: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_ishr(l_fixed, 16);
    RETURN 0;
END m_toInt_1__pI_rI;


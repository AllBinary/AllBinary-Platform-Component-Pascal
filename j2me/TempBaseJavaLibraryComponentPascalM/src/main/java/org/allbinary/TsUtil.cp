(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass TsUtil extends Object*)
TYPE
  TsUtil* = POINTER TO TsUtilDesc;
  TsUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TsUtil__sinit: BOOLEAN;
  TsUtil__sv_instance*: Object;
PROCEDURE TsUtil__sget_instance*(): Object; BEGIN TsUtil__clinit(); RETURN TsUtil__sv_instance END TsUtil__sget_instance;
PROCEDURE TsUtil__sset_instance*(v: Object): Object; BEGIN TsUtil__clinit(); TsUtil__sv_instance := v; RETURN v END TsUtil__sset_instance;
PROCEDURE TsUtil__clinit*();
BEGIN
    IF TsUtil__sinit THEN RETURN END;
    TsUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TsUtil__sv_instance := TsUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TsUtil__clinit;
PROCEDURE TsUtil__initFields*(this: TsUtil);
BEGIN
END TsUtil__initFields;
PROCEDURE TsUtil__init_0__p*(this: TsUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TsUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TsUtil__init_0__p;
PROCEDURE TsUtil__new_0__p*(): Object;
  VAR this: TsUtil;
BEGIN
    TsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TsUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TsUtil__new_0__p;
PROCEDURE TsUtil__s_getInstance_0__p*(): Object;
BEGIN
    TsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TsUtil__sget_instance();
    RETURN NIL;
END TsUtil__s_getInstance_0__p;
PROCEDURE (VAR this: TsUtilDesc) m_longBitsToDouble_1__pJ_rD*(l_bits: LONGINT): REAL, EXTENSIBLE;
BEGIN
        RETURN Double__s_longBitsToDouble_1__hJ(l_bits);
    RETURN 0.0E0;
END m_longBitsToDouble_1__pJ_rD;
PROCEDURE (VAR this: TsUtilDesc) m_intBitsToFloat_1__pI_rF*(l_bits_j1: INTEGER): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN Float__s_intBitsToFloat_1__hI(l_bits_j1);
    RETURN 0.0E0;
END m_intBitsToFloat_1__pI_rF;
PROCEDURE (VAR this: TsUtilDesc) m_hashCode_1__pO_rI*(l_anyType: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_hashCode_0__h__cObject(l_anyType);
    RETURN 0;
END m_hashCode_1__pO_rI;
PROCEDURE (VAR this: TsUtilDesc) m_waitFor_2__pOJ_rV*(l_any: Object; l_timeoutMillis: LONGINT), EXTENSIBLE;
  VAR
    l_anyType: Object;
BEGIN
        l_anyType := l_any;
        jm_wait_1__hJ__cObject(l_anyType, l_timeoutMillis);
        IF jr_exc # NIL THEN RETURN END;
END m_waitFor_2__pOJ_rV;
PROCEDURE (VAR this: TsUtilDesc) m_compareTo_2__pTT_rI*(l_a: Object; l_b: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_compareTo_1__hT__cString(l_a, l_b);
    RETURN 0;
END m_compareTo_2__pTT_rI;


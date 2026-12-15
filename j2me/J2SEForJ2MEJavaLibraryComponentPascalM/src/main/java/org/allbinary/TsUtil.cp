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
PROCEDURE (VAR this: TsUtilDesc) m_getRecord_2__pOI_rAB*(l_anyType: Object; l_recordId: INTEGER): JIntArray, EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_data: JIntArray;
  PROCEDURE jif_N77379(): JIntArray;
  BEGIN
    IF (jr_alen(l_data) < 1) THEN RETURN jgetf_NULL_BYTE_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h()) ELSE RETURN l_data END;
  END jif_N77379;
BEGIN
        l_recordStore := jcast_RecordStore(l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        IF TRUE THEN
            l_data := jr_newIntArray(jm_getRecordSize_1__hI__cRecordStore(l_recordStore, l_recordId));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_getRecord_3__hIABI__cRecordStore(l_recordStore, l_recordId, l_data, 0);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN jif_N77379();
    RETURN NIL;
END m_getRecord_2__pOI_rAB;
PROCEDURE (VAR this: TsUtilDesc) m_compareTo_2__pTT_rI*(l_a: Object; l_b: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_compareTo_1__hT__cString(l_a, l_b);
    RETURN 0;
END m_compareTo_2__pTT_rI;
PROCEDURE (VAR this: TsUtilDesc) m_equalIgnoreCase_2__pTT_rZ*(l_a: Object; l_b: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_equalsIgnoreCase_1__hT__cString(l_a, l_b);
    RETURN FALSE;
END m_equalIgnoreCase_2__pTT_rZ;
PROCEDURE (VAR this: TsUtilDesc) m_equalsNotstring_2__pOO_rZ*(l_anyType: Object; l_object2: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_equals_1__hO__cObject(l_anyType, l_object2);
    RETURN FALSE;
END m_equalsNotstring_2__pOO_rZ;
PROCEDURE (VAR this: TsUtilDesc) m_getClassClassLoader_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getClassLoader_0__h__cClass(jr_classOf(l_anyType));
    RETURN NIL;
END m_getClassClassLoader_1__pO_rO;
PROCEDURE (VAR this: TsUtilDesc) m_toNumberFromChar_1__pC_rI*(l_value: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN l_value;
    RETURN 0;
END m_toNumberFromChar_1__pC_rI;
PROCEDURE (VAR this: TsUtilDesc) m_toNumber_1__pI_rI*(l_value_j1: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN l_value_j1;
    RETURN 0;
END m_toNumber_1__pI_rI;
PROCEDURE (VAR this: TsUtilDesc) m_getByteArray_1__pT_rAB*(l_string: Object): JIntArray, EXTENSIBLE;
BEGIN
        RETURN jm_getBytes_0__h__cString(l_string);
    RETURN NIL;
END m_getByteArray_1__pT_rAB;
PROCEDURE (VAR this: TsUtilDesc) m_isItemListener_1__pO_rZ*(l_owner: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jisa_Form(l_owner) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isItemListener_1__pO_rZ;
PROCEDURE (VAR this: TsUtilDesc) m_gc_0__p_rV*(), EXTENSIBLE;
BEGIN
        System__s_gc_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_gc_0__p_rV;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass StreamUtil extends Object*)
TYPE
  StreamUtil* = POINTER TO StreamUtilDesc;
  StreamUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  StreamUtil__sinit: BOOLEAN;
  StreamUtil__sv_instance*: Object;
PROCEDURE StreamUtil__sget_instance*(): Object; BEGIN StreamUtil__clinit(); RETURN StreamUtil__sv_instance END StreamUtil__sget_instance;
PROCEDURE StreamUtil__sset_instance*(v: Object): Object; BEGIN StreamUtil__clinit(); StreamUtil__sv_instance := v; RETURN v END StreamUtil__sset_instance;
PROCEDURE StreamUtil__clinit*();
BEGIN
    IF StreamUtil__sinit THEN RETURN END;
    StreamUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StreamUtil__sv_instance := StreamUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StreamUtil__clinit;
PROCEDURE StreamUtil__initFields*(this: StreamUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StreamUtil__initFields;
PROCEDURE StreamUtil__s_getInstance_0__p*(): Object;
BEGIN
    StreamUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StreamUtil__sget_instance();
    RETURN NIL;
END StreamUtil__s_getInstance_0__p;
PROCEDURE StreamUtil__init_0__p*(this: StreamUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StreamUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StreamUtil__init_0__p;
PROCEDURE StreamUtil__new_0__p*(): Object;
  VAR this: StreamUtil;
BEGIN
    StreamUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StreamUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StreamUtil__new_0__p;
PROCEDURE (VAR this: StreamUtilDesc) m_get_3__pOOAB_rO*(l_inputStream: Object; l_outputStream: Object; l_buffer: JIntArray): Object, EXTENSIBLE;
  VAR
    l_len: INTEGER;
BEGIN
        l_len := 0;
        LOOP
            IF ~(TRUE) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_len := jm_read_3__hABII__cInputStream(l_inputStream, l_buffer, 0, jr_alen(l_buffer));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_len # (-1)) THEN
            ELSE
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_write_3__hABII__cOutputStream(l_outputStream, l_buffer, 0, l_len);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN l_outputStream;
    RETURN NIL;
END m_get_3__pOOAB_rO;
PROCEDURE (VAR this: StreamUtilDesc) m_getByteArray_3__pOOAB_rAB*(l_inputStream: Object; l_outputStream2: Object; l_byteArray: JIntArray): JIntArray, EXTENSIBLE;
  VAR
    l_outputStream_j1: Object;
    l_e: Object;
    jres_N69357: Object;
    jexc_N69357: Object;
    jtbrk_N69357: BOOLEAN;
    jtcont_N69357: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N69357();
  BEGIN
            StreamUtil__u_get_3__hOOAB(this.jself, l_inputStream, l_outputStream_j1, l_byteArray);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toByteArray_0__h__cByteArrayOutputStream(l_outputStream_j1); jret := TRUE; RETURN;
  END jtry_N69357;
BEGIN
        l_outputStream_j1 := l_outputStream2;
        jtbrk_N69357 := FALSE; jtcont_N69357 := FALSE; jres_N69357 := NIL;
        jtry_N69357(); jres_N69357 := jr_takeExc();
        IF jres_N69357 # NIL THEN
            jexc_N69357 := jr_excObj(jres_N69357);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69357) THEN
                l_e := jexc_N69357;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
            StreamUtil__u_close_1__hO(this.jself, l_outputStream_j1);
            IF jr_exc # NIL THEN RETURN NIL END;
                jr_throw(jres_N69357);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
            StreamUtil__u_close_1__hO(this.jself, l_outputStream_j1);
            IF jr_exc # NIL THEN RETURN NIL END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getByteArray_3__pOOAB_rAB;
PROCEDURE (VAR this: StreamUtilDesc) m_close_1__pO_rZ*(l_closeable: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N69628: Object;
    jexc_N69628: Object;
    jtbrk_N69628: BOOLEAN;
    jtcont_N69628: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N69628();
  BEGIN
            IF (l_closeable # NIL) THEN
                jm_close_0__h__cCloseable(l_closeable);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N69628;
BEGIN
        jtbrk_N69628 := FALSE; jtcont_N69628 := FALSE; jres_N69628 := NIL;
        jtry_N69628(); jres_N69628 := jr_takeExc();
        IF jres_N69628 # NIL THEN
            jexc_N69628 := jr_excObj(jres_N69628);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N69628) THEN
                l_e := jexc_N69628;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_CLOSE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69628);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_close_1__pO_rZ;


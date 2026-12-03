(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass PartnerIdentifierFileUtil extends Object*)
TYPE
  PartnerIdentifierFileUtil* = POINTER TO PartnerIdentifierFileUtilDesc;
  PartnerIdentifierFileUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_FILE_NAME*: Object;
  END;
VAR
  PartnerIdentifierFileUtil__sinit: BOOLEAN;
  PartnerIdentifierFileUtil__sv_instance*: Object;
PROCEDURE PartnerIdentifierFileUtil__sget_instance*(): Object; BEGIN PartnerIdentifierFileUtil__clinit(); RETURN PartnerIdentifierFileUtil__sv_instance END PartnerIdentifierFileUtil__sget_instance;
PROCEDURE PartnerIdentifierFileUtil__sset_instance*(v: Object): Object; BEGIN PartnerIdentifierFileUtil__clinit(); PartnerIdentifierFileUtil__sv_instance := v; RETURN v END PartnerIdentifierFileUtil__sset_instance;
PROCEDURE PartnerIdentifierFileUtil__clinit*();
BEGIN
    IF PartnerIdentifierFileUtil__sinit THEN RETURN END;
    PartnerIdentifierFileUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PartnerIdentifierFileUtil__sv_instance := PartnerIdentifierFileUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PartnerIdentifierFileUtil__clinit;
PROCEDURE PartnerIdentifierFileUtil__initFields*(this: PartnerIdentifierFileUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_FILE_NAME := jr_str("partner.txt");
    IF jr_exc # NIL THEN RETURN END;
END PartnerIdentifierFileUtil__initFields;
PROCEDURE PartnerIdentifierFileUtil__init_0__p*(this: PartnerIdentifierFileUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PartnerIdentifierFileUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PartnerIdentifierFileUtil__init_0__p;
PROCEDURE PartnerIdentifierFileUtil__new_0__p*(): Object;
  VAR this: PartnerIdentifierFileUtil;
BEGIN
    PartnerIdentifierFileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PartnerIdentifierFileUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PartnerIdentifierFileUtil__new_0__p;
PROCEDURE PartnerIdentifierFileUtil__s_getInstance_0__p*(): Object;
BEGIN
    PartnerIdentifierFileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PartnerIdentifierFileUtil__sget_instance();
    RETURN NIL;
END PartnerIdentifierFileUtil__s_getInstance_0__p;
PROCEDURE (VAR this: PartnerIdentifierFileUtilDesc) m_get_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_resourceUtil: Object;
    l_inputStream: Object;
    l_inputStreamReader: Object;
    l_chars: JIntArray;
    l_size: INTEGER;
    l_partnerString: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69992: Object;
    jexc_N69992: Object;
    jtbrk_N69992: BOOLEAN;
    jtcont_N69992: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69992();
  BEGIN
            l_resourceUtil := ResourceUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_inputStream := jm_getResourceAsStream_1__hT__cResourceUtil(l_resourceUtil, this.f_FILE_NAME);
            IF jr_exc # NIL THEN RETURN END;
            l_inputStreamReader := InputStreamReader__new_1__hO(l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
            l_chars := jr_newIntArray(30);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_read_1__hAC__cInputStreamReader(l_inputStreamReader, l_chars);
            IF jr_exc # NIL THEN RETURN END;
            l_partnerString := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (l_size > 0) THEN
                l_partnerString := String__new_3__hACII(l_chars, 0, l_size);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_close_0__h__cInputStreamReader(l_inputStreamReader);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_partnerString; jret := TRUE; RETURN;
  END jtry_N69992;
BEGIN
        jtbrk_N69992 := FALSE; jtcont_N69992 := FALSE; jres_N69992 := NIL;
        jtry_N69992(); jres_N69992 := jr_takeExc();
        IF jres_N69992 # NIL THEN
            jexc_N69992 := jr_excObj(jres_N69992);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69992) THEN
                l_e := jexc_N69992;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_NULL_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N69992);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_0__p_rT;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.file.upload*)

(*jclass AbFileItem extends Object implements FileItem*)
TYPE
  AbFileItem* = POINTER TO AbFileItemDesc;
  AbFileItemDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_name*: Object;
    f_fieldName*: Object;
    f_byteArray*: JIntArray;
  END;
VAR
  AbFileItem__sinit: BOOLEAN;
PROCEDURE AbFileItem__clinit*();
BEGIN
    IF AbFileItem__sinit THEN RETURN END;
    AbFileItem__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbFileItem__clinit;
PROCEDURE AbFileItem__initFields*(this: AbFileItem);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbFileItem__initFields;
PROCEDURE AbFileItem__init_3__pTTAB*(this: AbFileItem; l_name: Object; l_fieldName: Object; l_byteArray: JIntArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbFileItem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_fieldName := l_fieldName;
        this.f_byteArray := l_byteArray;
END AbFileItem__init_3__pTTAB;
PROCEDURE AbFileItem__new_3__pTTAB*(l_name: Object; l_fieldName: Object; l_byteArray: JIntArray): Object;
  VAR this: AbFileItem;
BEGIN
    AbFileItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFileItem__init_3__pTTAB(this, l_name, l_fieldName, l_byteArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFileItem__new_3__pTTAB;
PROCEDURE (VAR this: AbFileItemDesc) m_getInputStream_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(IOException__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInputStream_0__p_rO;
PROCEDURE (VAR this: AbFileItemDesc) m_getContentType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getContentType_0__p_rT;
PROCEDURE (VAR this: AbFileItemDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: AbFileItemDesc) m_isInMemory_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isInMemory_0__p_rZ;
PROCEDURE (VAR this: AbFileItemDesc) m_getSize_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_alen(this.f_byteArray);
    RETURN 0;
END m_getSize_0__p_rJ;
PROCEDURE (VAR this: AbFileItemDesc) m_get_0__p_rAB*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN this.f_byteArray;
    RETURN NIL;
END m_get_0__p_rAB;
PROCEDURE (VAR this: AbFileItemDesc) m_getString_1__pT_rT*(l_encoding: Object): Object, EXTENSIBLE;
BEGIN
        RETURN String__new_2__hABT(this.f_byteArray, l_encoding);
    RETURN NIL;
END m_getString_1__pT_rT;
PROCEDURE (VAR this: AbFileItemDesc) m_getString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73932: Object;
    jexc_N73932: Object;
    jtbrk_N73932: BOOLEAN;
    jtcont_N73932: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73932();
  BEGIN
            jretv := jm_getString_1__hAB__cFileItemUtil(FileItemUtil__s_getInstance_0__h(), this.f_byteArray); jret := TRUE; RETURN;
  END jtry_N73932;
BEGIN
        jtbrk_N73932 := FALSE; jtcont_N73932 := FALSE; jres_N73932 := NIL;
        jtry_N73932(); jres_N73932 := jr_takeExc();
        IF jres_N73932 # NIL THEN
            jexc_N73932 := jr_excObj(jres_N73932);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73932) THEN
                l_e := jexc_N73932;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getString"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N73932);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getString_0__p_rT;
PROCEDURE (VAR this: AbFileItemDesc) m_write_1__pO_rV*(l_file: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_write_1__pO_rV;
PROCEDURE (VAR this: AbFileItemDesc) m_write_1__pO_rV*(l_file: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_write_1__pO_rV;
PROCEDURE (VAR this: AbFileItemDesc) m_delete_0__p_rV*(), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), jr_str("delete()"));
        IF jr_exc # NIL THEN RETURN END;
END m_delete_0__p_rV;
PROCEDURE (VAR this: AbFileItemDesc) m_getFieldName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_fieldName;
    RETURN NIL;
END m_getFieldName_0__p_rT;
PROCEDURE (VAR this: AbFileItemDesc) m_setFieldName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_fieldName := l_name;
END m_setFieldName_1__pT_rV;
PROCEDURE (VAR this: AbFileItemDesc) m_isFormField_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_fieldName) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isFormField_0__p_rZ;
PROCEDURE (VAR this: AbFileItemDesc) m_setFormField_1__pZ_rV*(l_state: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setFormField_1__pZ_rV;
PROCEDURE (VAR this: AbFileItemDesc) m_getOutputStream_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(IOException__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getOutputStream_0__p_rO;
PROCEDURE (VAR this: AbFileItemDesc) m_getHeaders_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getHeaders_0__p_rO;
PROCEDURE (VAR this: AbFileItemDesc) m_setHeaders_1__pO_rV*(l_fih: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_setHeaders_1__pO_rV;


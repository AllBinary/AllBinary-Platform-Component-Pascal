(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass TableTag extends PropertiesTag*)
TYPE
  TableTag* = POINTER TO TableTagDesc;
  TableTagDesc* = EXTENSIBLE RECORD (PropertiesTagDesc)
    f_logUtil*: Object;
    f_enabled*: Object;
    f_tagHelperFactoryInterface*: Object;
    f_tagRequestHelperFactoryInterface*: Object;
    f_requestObject*: Object;
    f_current*: Object;
    f_total*: Object;
  END;
VAR
  TableTag__sinit: BOOLEAN;
PROCEDURE TableTag__clinit*();
BEGIN
    IF TableTag__sinit THEN RETURN END;
    TableTag__sinit := TRUE;
    PropertiesTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TableTag__clinit;
PROCEDURE TableTag__initFields*(this: TableTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TableTag__initFields;
PROCEDURE TableTag__init_0__p*(this: TableTag);
BEGIN
    PropertiesTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TableTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TableTag__init_0__p;
PROCEDURE TableTag__new_0__p*(): Object;
  VAR this: TableTag;
BEGIN
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TableTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TableTag__new_0__p;
PROCEDURE (VAR this: TableTagDesc) m_setIsSelected_1__pT_rV*(l_enabled: Object), EXTENSIBLE;
BEGIN
        this.f_enabled := l_enabled;
END m_setIsSelected_1__pT_rV;
PROCEDURE (VAR this: TableTagDesc) m_isEnabled_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_enabled)) THEN
            IF (jm_getFromString_1__hT__cBooleanUtil(BooleanUtil__s_getInstance_0__h(), this.f_enabled) OR (jm_compareTo_1__hT__cString(this.f_enabled, jr_str("on")) = 0)) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isEnabled_0__p_rZ;
PROCEDURE (VAR this: TableTagDesc) m_setTagHelperFactory_1__pO_rV*(l_tagHelperFactoryInterface: Object), EXTENSIBLE;
BEGIN
        this.f_tagHelperFactoryInterface := l_tagHelperFactoryInterface;
END m_setTagHelperFactory_1__pO_rV;
PROCEDURE (VAR this: TableTagDesc) m_getTagHelperFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_tagHelperFactoryInterface;
    RETURN NIL;
END m_getTagHelperFactoryInterface_0__p_rO;
PROCEDURE (VAR this: TableTagDesc) m_setTagRequestHelperFactory_1__pO_rV*(l_tagHelperFactoryInterface: Object), EXTENSIBLE;
BEGIN
        this.f_tagRequestHelperFactoryInterface := l_tagHelperFactoryInterface;
END m_setTagRequestHelperFactory_1__pO_rV;
PROCEDURE (VAR this: TableTagDesc) m_getTagRequestHelperFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_tagRequestHelperFactoryInterface;
    RETURN NIL;
END m_getTagRequestHelperFactoryInterface_0__p_rO;
PROCEDURE (VAR this: TableTagDesc) m_setCurrent_1__pO_rV*(l_current: Object), EXTENSIBLE;
BEGIN
        this.f_current := l_current;
END m_setCurrent_1__pO_rV;
PROCEDURE (VAR this: TableTagDesc) m_getCurrent_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_current;
    RETURN NIL;
END m_getCurrent_0__p_rO;
PROCEDURE (VAR this: TableTagDesc) m_setTotal_1__pO_rV*(l_total: Object), EXTENSIBLE;
BEGIN
        this.f_total := l_total;
END m_setTotal_1__pO_rV;
PROCEDURE (VAR this: TableTagDesc) m_getTotal_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_total;
    RETURN NIL;
END m_getTotal_0__p_rO;
PROCEDURE (VAR this: TableTagDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N72164: Object;
    jexc_N72164: Object;
    jtbrk_N72164: BOOLEAN;
    jtcont_N72164: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72164();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cTagHelperFactoryInterface(TableTag__u_getTagHelperFactoryInterface_0__h(this.jself), TableTag__u_getPropertiesHashMap_0__h(this.jself), TableTag__uget_pageContext(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("drop"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N72164;
BEGIN
        jtbrk_N72164 := FALSE; jtcont_N72164 := FALSE; jres_N72164 := NIL;
        jtry_N72164(); jres_N72164 := jr_takeExc();
        IF jres_N72164 # NIL THEN
            jexc_N72164 := jr_excObj(jres_N72164);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72164) THEN
                l_e := jexc_N72164;
            l_error := jr_str("Failed to drop table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72164);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: TableTagDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N72679: Object;
    jexc_N72679: Object;
    jtbrk_N72679: BOOLEAN;
    jtcont_N72679: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72679();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cTagHelperFactoryInterface(TableTag__u_getTagHelperFactoryInterface_0__h(this.jself), TableTag__u_getPropertiesHashMap_0__h(this.jself), TableTag__uget_pageContext(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("create"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N72679;
BEGIN
        jtbrk_N72679 := FALSE; jtcont_N72679 := FALSE; jres_N72679 := NIL;
        jtry_N72679(); jres_N72679 := jr_takeExc();
        IF jres_N72679 # NIL THEN
            jexc_N72679 := jr_excObj(jres_N72679);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72679) THEN
                l_e := jexc_N72679;
            l_error := jr_str("Failed to create table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72679);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: TableTagDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N73179: Object;
    jexc_N73179: Object;
    jtbrk_N73179: BOOLEAN;
    jtcont_N73179: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73179();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cTagHelperFactoryInterface(TableTag__u_getTagHelperFactoryInterface_0__h(this.jself), TableTag__u_getPropertiesHashMap_0__h(this.jself), TableTag__uget_pageContext(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("restore"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N73179;
BEGIN
        jtbrk_N73179 := FALSE; jtcont_N73179 := FALSE; jres_N73179 := NIL;
        jtry_N73179(); jres_N73179 := jr_takeExc();
        IF jres_N73179 # NIL THEN
            jexc_N73179 := jr_excObj(jres_N73179);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73179) THEN
                l_e := jexc_N73179;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73179);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: TableTagDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N73679: Object;
    jexc_N73679: Object;
    jtbrk_N73679: BOOLEAN;
    jtcont_N73679: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73679();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cTagHelperFactoryInterface(TableTag__u_getTagHelperFactoryInterface_0__h(this.jself), TableTag__u_getPropertiesHashMap_0__h(this.jself), TableTag__uget_pageContext(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("backup"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N73679;
BEGIN
        jtbrk_N73679 := FALSE; jtcont_N73679 := FALSE; jres_N73679 := NIL;
        jtry_N73679(); jres_N73679 := jr_takeExc();
        IF jres_N73679 # NIL THEN
            jexc_N73679 := jr_excObj(jres_N73679);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73679) THEN
                l_e := jexc_N73679;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73679);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;
PROCEDURE (VAR this: TableTagDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N74179: Object;
    jexc_N74179: Object;
    jtbrk_N74179: BOOLEAN;
    jtcont_N74179: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74179();
  BEGIN
            l_helperClass := jr_classOf(this.f_requestObject);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("insert"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, this.f_requestObject, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N74179;
BEGIN
        jtbrk_N74179 := FALSE; jtcont_N74179 := FALSE; jres_N74179 := NIL;
        jtry_N74179(); jres_N74179 := jr_takeExc();
        IF jres_N74179 # NIL THEN
            jexc_N74179 := jr_excObj(jres_N74179);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74179) THEN
                l_e := jexc_N74179;
            l_error := jr_str("Failed to insert");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insert()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N74179);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: TableTagDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N74610: Object;
    jexc_N74610: Object;
    jtbrk_N74610: BOOLEAN;
    jtcont_N74610: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74610();
  BEGIN
            l_helperClass := jr_classOf(this.f_requestObject);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jgetf_delete__cCommonStrings(TableTag__uget_commonStrings(this.jself)), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, this.f_requestObject, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N74610;
BEGIN
        jtbrk_N74610 := FALSE; jtcont_N74610 := FALSE; jres_N74610 := NIL;
        jtry_N74610(); jres_N74610 := jr_takeExc();
        IF jres_N74610 # NIL THEN
            jexc_N74610 := jr_excObj(jres_N74610);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74610) THEN
                l_e := jexc_N74610;
            l_error := jr_str("Failed to delete");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N74610);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: TableTagDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N75053: Object;
    jexc_N75053: Object;
    jtbrk_N75053: BOOLEAN;
    jtcont_N75053: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75053();
  BEGIN
            l_helperClass := jr_classOf(this.f_requestObject);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("update"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, this.f_requestObject, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N75053;
BEGIN
        jtbrk_N75053 := FALSE; jtcont_N75053 := FALSE; jres_N75053 := NIL;
        jtry_N75053(); jres_N75053 := jr_takeExc();
        IF jres_N75053 # NIL THEN
            jexc_N75053 := jr_excObj(jres_N75053);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75053) THEN
                l_e := jexc_N75053;
            l_error := jr_str("Failed to update");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75053);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;
PROCEDURE (VAR this: TableTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_request: Object;
    l_stringBuffer: Object;
    l_output: Object;
    l_e: Object;
    jres_N75488: Object;
    jexc_N75488: Object;
    jtbrk_N75488: BOOLEAN;
    jtcont_N75488: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N75488();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_request := jcast_HttpServletRequest(jm_getRequest_0__h(this.f_pageContext));
                IF jr_exc # NIL THEN RETURN END;
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("TableTag Helper: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(TableTag__u_getTagHelperFactoryInterface_0__h(this.jself))));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Request URI: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getRequestURI_0__h__cHttpServletRequest(l_request));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (TableTag__u_getTagRequestHelperFactoryInterface_0__h(this.jself) # NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("TableTag RequestHelper: "), jm_getName_0__h(jr_classOf(TableTag__u_getTagRequestHelperFactoryInterface_0__h(this.jself)))), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("TableTag RequestHelper: null"), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("TableTag this.getCommand(): "), jr_strO(TableTag__u_getCommand_0__h(this.jself))), this.jself, jgetf_DO_START_TAG__cTagStrings(TableTag__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF TableTag__u_isEnabled_0__h(this.jself) THEN
                IF (TableTag__u_getCommand_0__h(this.jself) # NIL) THEN
                    IF (((((jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(this.f_commonStrings)) = 0) OR (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_INSERT_INTO__cSqlStrings(SqlStrings__s_getInstance_0__h())) = 0)) OR (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_DELETE__cCommonStrings(TableTag__uget_commonStrings(this.jself))) = 0)) OR (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cCommonStrings(TableTag__uget_commonStrings(this.jself))) = 0)) OR (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cSqlStrings(SqlStrings__s_getInstance_0__h())) = 0)) THEN
                        this.f_requestObject := jm_getInstance_2__hOU__cTagHelperFactoryInterface(TableTag__u_getTagRequestHelperFactoryInterface_0__h(this.jself), TableTag__u_getPropertiesHashMap_0__h(this.jself), TableTag__uget_pageContext(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF ((jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(this.f_commonStrings)) = 0) OR (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_INSERT_INTO__cSqlStrings(SqlStrings__s_getInstance_0__h())) = 0)) THEN
                        TableTag__u_insert_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_DELETE__cCommonStrings(TableTag__uget_commonStrings(this.jself))) = 0) THEN
                        TableTag__u_delete_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF ((jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cCommonStrings(TableTag__uget_commonStrings(this.jself))) = 0) OR (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cSqlStrings(SqlStrings__s_getInstance_0__h())) = 0)) THEN
                        TableTag__u_update_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_BACKUP()) = 0) THEN
                        l_output := TableTag__u_backup_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := TableTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                    ELSIF (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_RESTORE()) = 0) THEN
                        jm_put_2__hTO__cHashMap(TableTag__u_getPropertiesHashMap_0__h(this.jself), jr_str("current"), TableTag__u_getCurrent_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_put_2__hTO__cHashMap(TableTag__u_getPropertiesHashMap_0__h(this.jself), jr_str("total"), TableTag__u_getTotal_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                        l_output := TableTag__u_restore_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := TableTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                    ELSIF (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_DROP__cCommonStrings(TableTag__uget_commonStrings(this.jself))) = 0) THEN
                        l_output := TableTag__u_drop_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := TableTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                    ELSIF (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_CREATE__cCommonStrings(TableTag__uget_commonStrings(this.jself))) = 0) THEN
                        l_output := TableTag__u_create_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := TableTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                    ELSIF (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(TableTag__uget_commonStrings(this.jself))) = 0) THEN
                        l_output := TableTag__u_insert_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_DELETE__cCommonStrings(TableTag__uget_commonStrings(this.jself))) = 0) THEN
                        l_output := TableTag__u_delete_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_compareTo_1__hT__cString(TableTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cCommonStrings(TableTag__uget_commonStrings(this.jself))) = 0) THEN
                        l_output := TableTag__u_update_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TableTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
  END jtry_N75488;
BEGIN
        jtbrk_N75488 := FALSE; jtcont_N75488 := FALSE; jres_N75488 := NIL;
        jtry_N75488(); jres_N75488 := jr_takeExc();
        IF jres_N75488 # NIL THEN
            jexc_N75488 := jr_excObj(jres_N75488);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N75488) THEN
                l_e := jexc_N75488;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN TableTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N75488) THEN
                l_e := jexc_N75488;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN TableTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N75488);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;


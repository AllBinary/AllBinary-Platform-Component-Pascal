(* Generated Code Do Not Modify *)
(*jpackage taghelpers.transform.info*)

(*jclass TransformInfoRequestHelper extends ModifyTable*)
TYPE
  TransformInfoRequestHelper* = POINTER TO TransformInfoRequestHelperDesc;
  TransformInfoRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_transformInfoInterface*: Object;
  END;
VAR
  TransformInfoRequestHelper__sinit: BOOLEAN;
PROCEDURE TransformInfoRequestHelper__clinit*();
BEGIN
    IF TransformInfoRequestHelper__sinit THEN RETURN END;
    TransformInfoRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoRequestHelper__clinit;
PROCEDURE TransformInfoRequestHelper__initFields*(this: TransformInfoRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoRequestHelper__initFields;
PROCEDURE TransformInfoRequestHelper__init_2__pOO*(this: TransformInfoRequestHelper; l_propertiesHashMap: Object; l_pageContext: Object);
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := TransformInfoHttpStoreNoManipulation__new_2__hOO(l_propertiesHashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoRequestHelper__init_2__pOO;
PROCEDURE TransformInfoRequestHelper__new_2__pOO*(l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: TransformInfoRequestHelper;
BEGIN
    TransformInfoRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoRequestHelper__init_2__pOO(this, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoRequestHelper__new_2__pOO;
PROCEDURE (VAR this: TransformInfoRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_hashMapData: Object;
    l_error: Object;
    l_e: Object;
    jres_N71271: Object;
    jexc_N71271: Object;
    jtbrk_N71271: BOOLEAN;
    jtcont_N71271: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71271();
  BEGIN
            l_success := jr_str("Updated Successfully");
            IF jr_exc # NIL THEN RETURN END;
            l_hashMapData := jm_toHashMap_0__h__cTransformInfoHttpInterface(this.f_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cTransformInfoEntity(TransformInfoEntityBuilder__s_getInstance_0__h(), l_hashMapData);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N71271;
BEGIN
        jtbrk_N71271 := FALSE; jtcont_N71271 := FALSE; jres_N71271 := NIL;
        jtry_N71271(); jres_N71271 := jr_takeExc();
        IF jres_N71271 # NIL THEN
            jexc_N71271 := jr_excObj(jres_N71271);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71271) THEN
                l_e := jexc_N71271;
            l_error := jr_str("Failed to update storefronts table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71271);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;
PROCEDURE (VAR this: TransformInfoRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_values: Object;
    l_error: Object;
    l_e: Object;
    jres_N71739: Object;
    jexc_N71739: Object;
    jtbrk_N71739: BOOLEAN;
    jtcont_N71739: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71739();
  BEGIN
            l_success := jr_str("Added TransformInfo Successfully");
            IF jr_exc # NIL THEN RETURN END;
            l_values := jm_toVector_0__h__cTransformInfoHttpInterface(this.f_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cTransformInfoEntity(TransformInfoEntityBuilder__s_getInstance_0__h(), l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N71739;
BEGIN
        jtbrk_N71739 := FALSE; jtcont_N71739 := FALSE; jres_N71739 := NIL;
        jtry_N71739(); jres_N71739 := jr_takeExc();
        IF jres_N71739 # NIL THEN
            jexc_N71739 := jr_excObj(jres_N71739);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71739) THEN
                l_e := jexc_N71739;
            l_error := jr_str("Failed to add storefronts table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insert()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71739);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: TransformInfoRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N72207: Object;
    jexc_N72207: Object;
    jtbrk_N72207: BOOLEAN;
    jtcont_N72207: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72207();
  BEGIN
            l_success := jr_str("Delete Successfully");
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_1__hT__cTransformInfoEntity(TransformInfoEntityBuilder__s_getInstance_0__h(), jcast_String(jm_getKey_0__h__cTransformInfoHttpInterface(this.f_transformInfoInterface)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N72207;
BEGIN
        jtbrk_N72207 := FALSE; jtcont_N72207 := FALSE; jres_N72207 := NIL;
        jtry_N72207(); jres_N72207 := jr_takeExc();
        IF jres_N72207 # NIL THEN
            jexc_N72207 := jr_excObj(jres_N72207);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72207) THEN
                l_e := jexc_N72207;
            l_error := jr_str("Failed to delete storefronts table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72207);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;


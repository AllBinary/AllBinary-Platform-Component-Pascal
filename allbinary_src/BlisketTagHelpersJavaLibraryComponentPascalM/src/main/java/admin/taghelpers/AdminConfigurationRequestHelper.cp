(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass AdminConfigurationRequestHelper extends ModifyTable*)
TYPE
  AdminConfigurationRequestHelper* = POINTER TO AdminConfigurationRequestHelperDesc;
  AdminConfigurationRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_request*: Object;
  END;
VAR
  AdminConfigurationRequestHelper__sinit: BOOLEAN;
PROCEDURE AdminConfigurationRequestHelper__clinit*();
BEGIN
    IF AdminConfigurationRequestHelper__sinit THEN RETURN END;
    AdminConfigurationRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationRequestHelper__clinit;
PROCEDURE AdminConfigurationRequestHelper__initFields*(this: AdminConfigurationRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationRequestHelper__initFields;
PROCEDURE AdminConfigurationRequestHelper__init_2__pOO*(this: AdminConfigurationRequestHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationRequestHelper__init_2__pOO;
PROCEDURE AdminConfigurationRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: AdminConfigurationRequestHelper;
BEGIN
    AdminConfigurationRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminConfigurationRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminConfigurationRequestHelper__new_2__pOO;
PROCEDURE (VAR this: AdminConfigurationRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_adminConfigurationInterface: Object;
    l_error: Object;
    l_e: Object;
    jres_N69309: Object;
    jexc_N69309: Object;
    jtbrk_N69309: BOOLEAN;
    jtcont_N69309: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69309();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("Successfully inserted AdminConfiguration");
            IF jr_exc # NIL THEN RETURN END;
            l_adminConfigurationInterface := jcast_AdminConfigurationInterface(AdminConfiguration__new_1__hO(this.f_request));
            IF jr_exc # NIL THEN RETURN END;
            jm_write_0__h__cAdminConfigurationInterface(l_adminConfigurationInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N69309;
BEGIN
        jtbrk_N69309 := FALSE; jtcont_N69309 := FALSE; jres_N69309 := NIL;
        jtry_N69309(); jres_N69309 := jr_takeExc();
        IF jres_N69309 # NIL THEN
            jexc_N69309 := jr_excObj(jres_N69309);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69309) THEN
                l_e := jexc_N69309;
            l_error := jr_str("Failed to created AdminConfiguration");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insert()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N69309);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: AdminConfigurationRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N69891: Object;
    jexc_N69891: Object;
    jtbrk_N69891: BOOLEAN;
    jtcont_N69891: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69891();
  BEGIN
            l_success := jr_str("Successfully deleted AdminConfiguration");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N69891;
BEGIN
        jtbrk_N69891 := FALSE; jtcont_N69891 := FALSE; jres_N69891 := NIL;
        jtry_N69891(); jres_N69891 := jr_takeExc();
        IF jres_N69891 # NIL THEN
            jexc_N69891 := jr_excObj(jres_N69891);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69891) THEN
                l_e := jexc_N69891;
            l_error := jr_str("Failed to delete");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N69891);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: AdminConfigurationRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_adminConfigurationInterface: Object;
    l_error: Object;
    l_e: Object;
    jres_N70274: Object;
    jexc_N70274: Object;
    jtbrk_N70274: BOOLEAN;
    jtcont_N70274: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70274();
  BEGIN
            l_success := jr_str("Updated AdminConfiguration Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_adminConfigurationInterface := jcast_AdminConfigurationInterface(AdminConfiguration__new_1__hO(this.f_request));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N70274;
BEGIN
        jtbrk_N70274 := FALSE; jtcont_N70274 := FALSE; jres_N70274 := NIL;
        jtry_N70274(); jres_N70274 := jr_takeExc();
        IF jres_N70274 # NIL THEN
            jexc_N70274 := jr_excObj(jres_N70274);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70274) THEN
                l_e := jexc_N70274;
            l_error := jr_str("Failed to update");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70274);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;


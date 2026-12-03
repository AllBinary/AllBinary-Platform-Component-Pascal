(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass WorkFlowRequestHelper extends ModifyTable*)
TYPE
  WorkFlowRequestHelper* = POINTER TO WorkFlowRequestHelperDesc;
  WorkFlowRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
    f_workFlowInterface*: Object;
  END;
VAR
  WorkFlowRequestHelper__sinit: BOOLEAN;
PROCEDURE WorkFlowRequestHelper__clinit*();
BEGIN
    IF WorkFlowRequestHelper__sinit THEN RETURN END;
    WorkFlowRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowRequestHelper__clinit;
PROCEDURE WorkFlowRequestHelper__initFields*(this: WorkFlowRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowRequestHelper__initFields;
PROCEDURE WorkFlowRequestHelper__init_2__pOO*(this: WorkFlowRequestHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_workFlowInterface := jm_getInstance_3__hOOO__cNewWorkFlowFactory(NewWorkFlowFactory__s_getInstance_0__h(), this.f_abeClientInformation, l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
END WorkFlowRequestHelper__init_2__pOO;
PROCEDURE WorkFlowRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: WorkFlowRequestHelper;
BEGIN
    WorkFlowRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowRequestHelper__new_2__pOO;
PROCEDURE (VAR this: WorkFlowRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_success: Object;
    l_error: Object;
    l_e2: Object;
    l_e: Object;
    jres_N71185: Object;
    jexc_N71185: Object;
    jtbrk_N71185: BOOLEAN;
    jtcont_N71185: BOOLEAN;
    jres_N71554: Object;
    jexc_N71554: Object;
    jtbrk_N71554: BOOLEAN;
    jtcont_N71554: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE ^ jtry_N71185();
  PROCEDURE ^ jtry_N71554();
  PROCEDURE jtry_N71185();
  BEGIN
            l_stringUtil := StringUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hTT__cWorkFlowEntity(jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h()), jm_getName_0__h__cWorkFlowInterface(this.f_workFlowInterface), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_concat(jr_concat(jr_concat(jr_concat(jr_str("Successfully Removed the workflow with "), jgetf_NAME__cWorkFlowData(WorkFlowData__s_getInstance_0__h())), jr_str("= ")), jm_getName_0__h__cWorkFlowInterface(this.f_workFlowInterface)), jr_str(" from "));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N71185;
  PROCEDURE jtry_N71554();
  BEGIN
                l_error := jr_concat(jr_concat(jr_concat(jr_concat(jr_str("Failed to remove workflow with "), jgetf_NAME__cWorkFlowData(WorkFlowData__s_getInstance_0__h())), jr_str("= ")), jm_getName_0__h__cWorkFlowInterface(this.f_workFlowInterface)), jr_str(" from "));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jr_throw(Exception__new_1__hU(l_e));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N71554;
BEGIN
        jtbrk_N71185 := FALSE; jtcont_N71185 := FALSE; jres_N71185 := NIL;
        jtry_N71185(); jres_N71185 := jr_takeExc();
        IF jres_N71185 # NIL THEN
            jexc_N71185 := jr_excObj(jres_N71185);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71185) THEN
                l_e := jexc_N71185;
            jtbrk_N71554 := FALSE; jtcont_N71554 := FALSE; jres_N71554 := NIL;
            jtry_N71554(); jres_N71554 := jr_takeExc();
            IF jres_N71554 # NIL THEN
                jexc_N71554 := jr_excObj(jres_N71554);
                IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71554) THEN
                    l_e2 := jexc_N71554;
                l_error := jr_str("Failed to get data from workflowinterface to set error string");
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e2);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN l_error;
            ELSE
                    jr_throw(jres_N71554);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            ELSE
                jr_throw(jres_N71185);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: WorkFlowRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N72079: Object;
    jexc_N72079: Object;
    jtbrk_N72079: BOOLEAN;
    jtcont_N72079: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72079();
  BEGIN
            l_success := jr_str("New User Successfully added to the Users Table");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("add()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N72079;
BEGIN
        jtbrk_N72079 := FALSE; jtcont_N72079 := FALSE; jres_N72079 := NIL;
        jtry_N72079(); jres_N72079 := jr_takeExc();
        IF jres_N72079 # NIL THEN
            jexc_N72079 := jr_excObj(jres_N72079);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72079) THEN
                l_e := jexc_N72079;
            l_error := jr_str("Failed to add User");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72079);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: WorkFlowRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N72466: Object;
    jexc_N72466: Object;
    jtbrk_N72466: BOOLEAN;
    jtcont_N72466: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72466();
  BEGIN
            l_success := jr_str("Updated WorkFlow Successfully");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N72466;
BEGIN
        jtbrk_N72466 := FALSE; jtcont_N72466 := FALSE; jres_N72466 := NIL;
        jtry_N72466(); jres_N72466 := jr_takeExc();
        IF jres_N72466 # NIL THEN
            jexc_N72466 := jr_excObj(jres_N72466);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72466) THEN
                l_e := jexc_N72466;
            l_error := jr_str("Failed to update WorkFlow");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72466);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;


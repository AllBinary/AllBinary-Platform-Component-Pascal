(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.workflow*)

(*jclass StoreWorkFlowWrapper extends WorkFlowWrapper*)
TYPE
  StoreWorkFlowWrapper* = POINTER TO StoreWorkFlowWrapperDesc;
  StoreWorkFlowWrapperDesc* = EXTENSIBLE RECORD (WorkFlowWrapperDesc)
    f_logUtil*: Object;
  END;
VAR
  StoreWorkFlowWrapper__sinit: BOOLEAN;
PROCEDURE StoreWorkFlowWrapper__clinit*();
BEGIN
    IF StoreWorkFlowWrapper__sinit THEN RETURN END;
    StoreWorkFlowWrapper__sinit := TRUE;
    WorkFlowWrapper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreWorkFlowWrapper__clinit;
PROCEDURE StoreWorkFlowWrapper__initFields*(this: StoreWorkFlowWrapper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreWorkFlowWrapper__initFields;
PROCEDURE StoreWorkFlowWrapper__init_1__pO*(this: StoreWorkFlowWrapper; l_anyType: Object);
BEGIN
        WorkFlowWrapper__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        StoreWorkFlowWrapper__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StoreWorkFlowWrapper__init_1__pO;
PROCEDURE StoreWorkFlowWrapper__new_1__pO*(l_anyType: Object): Object;
  VAR this: StoreWorkFlowWrapper;
BEGIN
    StoreWorkFlowWrapper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreWorkFlowWrapper__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreWorkFlowWrapper__new_1__pO;
PROCEDURE (VAR this: StoreWorkFlowWrapperDesc) m_getStoreName_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69634: Object;
    jexc_N69634: Object;
    jtbrk_N69634: BOOLEAN;
    jtcont_N69634: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69634();
  BEGIN
            l_helperClass := jr_classOf(StoreWorkFlowWrapper__u_getWorkFlowObject_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("getStoreName"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, StoreWorkFlowWrapper__u_getWorkFlowObject_0__h(this.jself), NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N69634;
BEGIN
        jtbrk_N69634 := FALSE; jtcont_N69634 := FALSE; jres_N69634 := NIL;
        jtry_N69634(); jres_N69634 := jr_takeExc();
        IF jres_N69634 # NIL THEN
            jexc_N69634 := jr_excObj(jres_N69634);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69634) THEN
                l_e := jexc_N69634;
            l_error := jr_str("Reflection Exception");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getStoreName()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(Exception__new_1__hT(l_error));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69634);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getStoreName_0__p_rT;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.workflow*)

(*jclass WorkFlowWrapper extends Object implements WorkFlowInterface*)
TYPE
  WorkFlowWrapper* = POINTER TO WorkFlowWrapperDesc;
  WorkFlowWrapperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_anyType*: Object;
  END;
VAR
  WorkFlowWrapper__sinit: BOOLEAN;
PROCEDURE WorkFlowWrapper__clinit*();
BEGIN
    IF WorkFlowWrapper__sinit THEN RETURN END;
    WorkFlowWrapper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowWrapper__clinit;
PROCEDURE WorkFlowWrapper__initFields*(this: WorkFlowWrapper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowWrapper__initFields;
PROCEDURE WorkFlowWrapper__init_1__pO*(this: WorkFlowWrapper; l_anyType: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowWrapper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_anyType := l_anyType;
END WorkFlowWrapper__init_1__pO;
PROCEDURE WorkFlowWrapper__new_1__pO*(l_anyType: Object): Object;
  VAR this: WorkFlowWrapper;
BEGIN
    WorkFlowWrapper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowWrapper__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowWrapper__new_1__pO;
PROCEDURE (VAR this: WorkFlowWrapperDesc) m_getWorkFlowObject_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_anyType;
    RETURN NIL;
END m_getWorkFlowObject_0__p_rO;
PROCEDURE (VAR this: WorkFlowWrapperDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N69749: Object;
    jexc_N69749: Object;
    jtbrk_N69749: BOOLEAN;
    jtcont_N69749: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69749();
  BEGIN
            l_helperClass := jr_classOf(this.f_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("getName"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, this.f_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N69749;
BEGIN
        jtbrk_N69749 := FALSE; jtcont_N69749 := FALSE; jres_N69749 := NIL;
        jtry_N69749(); jres_N69749 := jr_takeExc();
        IF jres_N69749 # NIL THEN
            jexc_N69749 := jr_excObj(jres_N69749);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69749) THEN
                l_e := jexc_N69749;
            l_error := jr_str("Reflection Exception");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getName()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(Exception__new_1__hT(l_error));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69749);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: WorkFlowWrapperDesc) m_getStoreName_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N70195: Object;
    jexc_N70195: Object;
    jtbrk_N70195: BOOLEAN;
    jtcont_N70195: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70195();
  BEGIN
            l_helperClass := jr_classOf(this.f_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("getStoreName"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, this.f_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70195;
BEGIN
        jtbrk_N70195 := FALSE; jtcont_N70195 := FALSE; jres_N70195 := NIL;
        jtry_N70195(); jres_N70195 := jr_takeExc();
        IF jres_N70195 # NIL THEN
            jexc_N70195 := jr_excObj(jres_N70195);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70195) THEN
                l_e := jexc_N70195;
            l_error := jr_str("Reflection Exception");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getStoreName()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(Exception__new_1__hT(l_error));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70195);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getStoreName_0__p_rT;
PROCEDURE (VAR this: WorkFlowWrapperDesc) m_process_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N70641: Object;
    jexc_N70641: Object;
    jtbrk_N70641: BOOLEAN;
    jtcont_N70641: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70641();
  BEGIN
            l_helperClass := jr_classOf(this.f_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Integer(jm_invoke_2__hON__cMethod(l_method, this.f_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70641;
BEGIN
        jtbrk_N70641 := FALSE; jtcont_N70641 := FALSE; jres_N70641 := NIL;
        jtry_N70641(); jres_N70641 := jr_takeExc();
        IF jres_N70641 # NIL THEN
            jexc_N70641 := jr_excObj(jres_N70641);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70641) THEN
                l_e := jexc_N70641;
            l_error := jr_str("Reflection Exception");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(Exception__new_1__hT(l_error));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70641);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_process_0__p_rO;


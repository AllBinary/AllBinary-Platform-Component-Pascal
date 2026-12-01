(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.osgi*)

(*jclass InputAutomationModuleOSGIServiceVisitor extends Object implements OSGIServiceVisitorInterface*)
TYPE
  InputAutomationModuleOSGIServiceVisitor* = POINTER TO InputAutomationModuleOSGIServiceVisitorDesc;
  InputAutomationModuleOSGIServiceVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  InputAutomationModuleOSGIServiceVisitor__sinit: BOOLEAN;
PROCEDURE InputAutomationModuleOSGIServiceVisitor__clinit*();
BEGIN
    IF InputAutomationModuleOSGIServiceVisitor__sinit THEN RETURN END;
    InputAutomationModuleOSGIServiceVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleOSGIServiceVisitor__clinit;
PROCEDURE InputAutomationModuleOSGIServiceVisitor__initFields*(this: InputAutomationModuleOSGIServiceVisitor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleOSGIServiceVisitor__initFields;
PROCEDURE InputAutomationModuleOSGIServiceVisitor__init_0__p*(this: InputAutomationModuleOSGIServiceVisitor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleOSGIServiceVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleOSGIServiceVisitor__init_0__p;
PROCEDURE InputAutomationModuleOSGIServiceVisitor__new_0__p*(): Object;
  VAR this: InputAutomationModuleOSGIServiceVisitor;
BEGIN
    InputAutomationModuleOSGIServiceVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleOSGIServiceVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleOSGIServiceVisitor__new_0__p;
PROCEDURE (VAR this: InputAutomationModuleOSGIServiceVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        RETURN InputAutomationModuleOSGIServiceVisitor__u_visit_1__hO(this.jself, jcast_OSGIServiceInterface(l_anyType));
    RETURN NIL;
END m_visit_1__pO_rO;
PROCEDURE (VAR this: InputAutomationModuleOSGIServiceVisitorDesc) m_visit_1__pO_rO*(l_osgiServiceInterface: Object): Object, EXTENSIBLE;
  VAR
    l_inputAutomationModuleService: Object;
    l_inputAutomationModuleInterfaceArray: JObjArray;
    l_index: INTEGER;
    l_e: Object;
    jres_N68955: Object;
    jexc_N68955: Object;
    jtbrk_N68955: BOOLEAN;
    jtcont_N68955: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68955();
  BEGIN
            l_inputAutomationModuleService := jcast_InputAutomationModuleService(l_osgiServiceInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationModuleInterfaceArray := jm_getInputAutomationModuleInterfaceArray_0__h__cInputAutomationModuleService(l_inputAutomationModuleService);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_inputAutomationModuleInterfaceArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_onAdd_1__hO__cInputAutomationJFrame(InputAutomationJFrame__s_getInstance_0__h(), InputAutomationConfigurationUtil__s_getChangeEvent_1__hO(l_inputAutomationModuleInterfaceArray.a[l_index]));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N68955;
BEGIN
        jtbrk_N68955 := FALSE; jtcont_N68955 := FALSE;
        jtry_N68955(); jres_N68955 := jr_takeExc();
        IF jres_N68955 # NIL THEN
            jexc_N68955 := jr_excObj(jres_N68955);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68955) THEN
                l_e := jexc_N68955;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("visit"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N68955);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_visit_1__pO_rO;


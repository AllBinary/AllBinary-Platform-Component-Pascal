(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.robot.osgi*)

(*jclass InputAutomationRobotOSGIServiceVisitor extends Object implements OSGIServiceVisitorInterface*)
TYPE
  InputAutomationRobotOSGIServiceVisitor* = POINTER TO InputAutomationRobotOSGIServiceVisitorDesc;
  InputAutomationRobotOSGIServiceVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  InputAutomationRobotOSGIServiceVisitor__sinit: BOOLEAN;
PROCEDURE InputAutomationRobotOSGIServiceVisitor__clinit*();
BEGIN
    IF InputAutomationRobotOSGIServiceVisitor__sinit THEN RETURN END;
    InputAutomationRobotOSGIServiceVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotOSGIServiceVisitor__clinit;
PROCEDURE InputAutomationRobotOSGIServiceVisitor__initFields*(this: InputAutomationRobotOSGIServiceVisitor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotOSGIServiceVisitor__initFields;
PROCEDURE InputAutomationRobotOSGIServiceVisitor__init_0__p*(this: InputAutomationRobotOSGIServiceVisitor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationRobotOSGIServiceVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotOSGIServiceVisitor__init_0__p;
PROCEDURE InputAutomationRobotOSGIServiceVisitor__new_0__p*(): Object;
  VAR this: InputAutomationRobotOSGIServiceVisitor;
BEGIN
    InputAutomationRobotOSGIServiceVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationRobotOSGIServiceVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationRobotOSGIServiceVisitor__new_0__p;
PROCEDURE (VAR this: InputAutomationRobotOSGIServiceVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        RETURN InputAutomationRobotOSGIServiceVisitor__u_visit_1__hO(this.jself, jcast_OSGIServiceInterface(l_anyType));
    RETURN NIL;
END m_visit_1__pO_rO;
PROCEDURE (VAR this: InputAutomationRobotOSGIServiceVisitorDesc) m_visit_1__pO_rO*(l_osgiServiceInterface: Object): Object, EXTENSIBLE;
  VAR
    l_inputAutomationRobotServiceInterface: Object;
    l_inputRobotInterfaceArray: JObjArray;
    l_index: INTEGER;
    l_e: Object;
    jres_N69202: Object;
    jexc_N69202: Object;
    jtbrk_N69202: BOOLEAN;
    jtcont_N69202: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69202();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("visit"));
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationRobotServiceInterface := jcast_InputAutomationRobotServiceInterface(l_osgiServiceInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_inputRobotInterfaceArray := jm_getInputRobotInterfaceArray_0__h__cInputAutomationRobotServiceInterface(l_inputAutomationRobotServiceInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_inputRobotInterfaceArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Adding: "), jm_getName_0__h(l_inputRobotInterfaceArray.a[l_index])), this.jself, jr_str("visit"));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h(), l_inputRobotInterfaceArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N69202;
BEGIN
        jtbrk_N69202 := FALSE; jtcont_N69202 := FALSE; jres_N69202 := NIL;
        jtry_N69202(); jres_N69202 := jr_takeExc();
        IF jres_N69202 # NIL THEN
            jexc_N69202 := jr_excObj(jres_N69202);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69202) THEN
                l_e := jexc_N69202;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("visit"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69202);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_visit_1__pO_rO;


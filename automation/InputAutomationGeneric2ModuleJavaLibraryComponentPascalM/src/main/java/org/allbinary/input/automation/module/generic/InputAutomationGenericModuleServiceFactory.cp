(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic*)

(*jclass InputAutomationGenericModuleServiceFactory extends InputAutomationModuleServiceFactory*)
TYPE
  InputAutomationGenericModuleServiceFactory* = POINTER TO InputAutomationGenericModuleServiceFactoryDesc;
  InputAutomationGenericModuleServiceFactoryDesc* = EXTENSIBLE RECORD (InputAutomationModuleServiceFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  InputAutomationGenericModuleServiceFactory__sinit: BOOLEAN;
  InputAutomationGenericModuleServiceFactory__sv_inputAutomationGenericModuleServiceFactory*: Object;
PROCEDURE InputAutomationGenericModuleServiceFactory__sget_inputAutomationGenericModuleServiceFactory*(): Object; BEGIN InputAutomationGenericModuleServiceFactory__clinit(); RETURN InputAutomationGenericModuleServiceFactory__sv_inputAutomationGenericModuleServiceFactory END InputAutomationGenericModuleServiceFactory__sget_inputAutomationGenericModuleServiceFactory;
PROCEDURE InputAutomationGenericModuleServiceFactory__sset_inputAutomationGenericModuleServiceFactory*(v: Object): Object; BEGIN InputAutomationGenericModuleServiceFactory__clinit(); InputAutomationGenericModuleServiceFactory__sv_inputAutomationGenericModuleServiceFactory := v; RETURN v END InputAutomationGenericModuleServiceFactory__sset_inputAutomationGenericModuleServiceFactory;
PROCEDURE InputAutomationGenericModuleServiceFactory__clinit*();
BEGIN
    IF InputAutomationGenericModuleServiceFactory__sinit THEN RETURN END;
    InputAutomationGenericModuleServiceFactory__sinit := TRUE;
    InputAutomationModuleServiceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationGenericModuleServiceFactory__sv_inputAutomationGenericModuleServiceFactory := InputAutomationGenericModuleServiceFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationGenericModuleServiceFactory__clinit;
PROCEDURE InputAutomationGenericModuleServiceFactory__initFields*(this: InputAutomationGenericModuleServiceFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationGenericModuleServiceFactory__initFields;
PROCEDURE InputAutomationGenericModuleServiceFactory__init_0__p*(this: InputAutomationGenericModuleServiceFactory);
  VAR
    l_inputAutomationModuleInterfaceArray: JObjArray;
    l_e: Object;
    jres_N67744: Object;
    jexc_N67744: Object;
    jtbrk_N67744: BOOLEAN;
    jtcont_N67744: BOOLEAN;
  PROCEDURE jtry_N67744();
  BEGIN
            l_inputAutomationModuleInterfaceArray := jr_newObjArray(1);
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationModuleInterfaceArray.a[0] := GenericModuleFactory__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            InputAutomationGenericModuleServiceFactory__u_setInputAutomationModuleInterfaceArray_1__hAO(this, l_inputAutomationModuleInterfaceArray);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67744;
BEGIN
    InputAutomationModuleServiceFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationGenericModuleServiceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N67744 := FALSE; jtcont_N67744 := FALSE; jres_N67744 := NIL;
        jtry_N67744(); jres_N67744 := jr_takeExc();
        IF jres_N67744 # NIL THEN
            jexc_N67744 := jr_excObj(jres_N67744);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67744) THEN
                l_e := jexc_N67744;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N67744);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END InputAutomationGenericModuleServiceFactory__init_0__p;
PROCEDURE InputAutomationGenericModuleServiceFactory__new_0__p*(): Object;
  VAR this: InputAutomationGenericModuleServiceFactory;
BEGIN
    InputAutomationGenericModuleServiceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationGenericModuleServiceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationGenericModuleServiceFactory__new_0__p;
PROCEDURE InputAutomationGenericModuleServiceFactory__s_getInstance_0__p*(): Object;
BEGIN
    InputAutomationGenericModuleServiceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputAutomationGenericModuleServiceFactory__sget_inputAutomationGenericModuleServiceFactory();
    RETURN NIL;
END InputAutomationGenericModuleServiceFactory__s_getInstance_0__p;


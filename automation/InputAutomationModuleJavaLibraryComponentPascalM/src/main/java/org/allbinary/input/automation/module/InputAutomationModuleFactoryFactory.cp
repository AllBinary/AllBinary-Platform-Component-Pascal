(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass InputAutomationModuleFactoryFactory extends Object*)
TYPE
  InputAutomationModuleFactoryFactory* = POINTER TO InputAutomationModuleFactoryFactoryDesc;
  InputAutomationModuleFactoryFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_hashMap*: Object;
    f_defaultListModelHelper*: Object;
    f_helpSetListenerInterface*: Object;
  END;
VAR
  InputAutomationModuleFactoryFactory__sinit: BOOLEAN;
PROCEDURE InputAutomationModuleFactoryFactory__clinit*();
BEGIN
    IF InputAutomationModuleFactoryFactory__sinit THEN RETURN END;
    InputAutomationModuleFactoryFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleFactoryFactory__clinit;
PROCEDURE InputAutomationModuleFactoryFactory__initFields*(this: InputAutomationModuleFactoryFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleFactoryFactory__initFields;
PROCEDURE InputAutomationModuleFactoryFactory__init_2__pOO*(this: InputAutomationModuleFactoryFactory; l_inputAutomationModuleConfigurations: Object; l_helpSetListenerInterface: Object);
  VAR
    l_collection: Object;
    l_iterator: Object;
    l_inputAutomationModuleConfiguration: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleFactoryFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_helpSetListenerInterface := l_helpSetListenerInterface;
        this.f_defaultListModelHelper := DefaultListModelHelper__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_collection := jm_values_0__h__cHashMap(jm_getHashMap_0__h__cInputAutomationModuleConfigurations(l_inputAutomationModuleConfigurations));
        IF jr_exc # NIL THEN RETURN END;
        l_iterator := jm_iterator_0__h__cCollection(l_collection);
        IF jr_exc # NIL THEN RETURN END;
        
        WHILE jm_hasNext_0__h__cIterator(l_iterator) DO
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationModuleConfiguration := jcast_InputAutomationModuleConfiguration(jm_next_0__h__cIterator(l_iterator));
            IF jr_exc # NIL THEN RETURN END;
            InputAutomationModuleFactoryFactory__u_add_1__hO(this, l_inputAutomationModuleConfiguration);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_initDefaultModelList_0__h__cDefaultListModelHelper(this.f_defaultListModelHelper);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_concat(jr_str("Loaded "), jr_strI(jm_size_0__h__cHashMap(this.f_hashMap))), jr_str("/")), jr_strO(jm_getSize_0__h__cListModel(jm_getListModel_0__h__cDefaultListModelHelper(this.f_defaultListModelHelper)))), jr_str(" Input Automation Modules")), this, jr_str("Contructor"));
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleFactoryFactory__init_2__pOO;
PROCEDURE InputAutomationModuleFactoryFactory__new_2__pOO*(l_inputAutomationModuleConfigurations: Object; l_helpSetListenerInterface: Object): Object;
  VAR this: InputAutomationModuleFactoryFactory;
BEGIN
    InputAutomationModuleFactoryFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleFactoryFactory__init_2__pOO(this, l_inputAutomationModuleConfigurations, l_helpSetListenerInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleFactoryFactory__new_2__pOO;
PROCEDURE (VAR this: InputAutomationModuleFactoryFactoryDesc) m_add_1__pO_rV*(l_inputAutomationModuleConfiguration: Object), EXTENSIBLE;
  VAR
    l_inputAutomationModuleInterface: Object;
    l_helpSet: Object;
    l_helpSetEvent: Object;
BEGIN
        l_inputAutomationModuleInterface := jm_getInputAutomationModuleInterface_0__h__cInputAutomationModuleConfiguration(l_inputAutomationModuleConfiguration);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(this.f_hashMap, jm_getName_0__h__cInputAutomationModuleConfiguration(l_inputAutomationModuleConfiguration), l_inputAutomationModuleInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cDefaultListModelHelper(this.f_defaultListModelHelper, jm_getName_0__h__cInputAutomationModuleConfiguration(l_inputAutomationModuleConfiguration));
        IF jr_exc # NIL THEN RETURN END;
        l_helpSet := jm_getHelpSet_0__h__cInputAutomationModuleFactoryInterface(l_inputAutomationModuleInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (~JavaHelpSetNotifier__s_isNotified_1__hO(l_helpSet)) THEN
            l_helpSetEvent := HelpSetEvent__new_3__hOOU(this.jself, l_helpSet, HelpSetEvent__sget_HELPSET_ADDED());
            IF jr_exc # NIL THEN RETURN END;
            jm_helpSetAdded_1__hO__cHelpSetListener(this.f_helpSetListenerInterface, l_helpSetEvent);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: InputAutomationModuleFactoryFactoryDesc) m_getListModel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_ListModel(jm_getListModel_0__h__cDefaultListModelHelper(this.f_defaultListModelHelper));
    RETURN NIL;
END m_getListModel_0__p_rO;
PROCEDURE (VAR this: InputAutomationModuleFactoryFactoryDesc) m_getInstance_1__pT_rO*(l_moduleName: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_inputAutomationModuleFactoryInterface: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Getting Module: "), l_moduleName), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputAutomationModuleFactoryInterface := jcast_InputAutomationModuleFactoryInterface(jm_get_1__hT__cHashMap(this.f_hashMap, l_moduleName));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_inputAutomationModuleFactoryInterface = NIL) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_str("Module: "), l_moduleName), jr_str(" was null")), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_inputAutomationModuleFactoryInterface;
    RETURN NIL;
END m_getInstance_1__pT_rO;


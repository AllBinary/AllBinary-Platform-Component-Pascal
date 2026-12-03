(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.configuration*)

(*jclass InputAutomationModuleConfigurations extends Object*)
TYPE
  InputAutomationModuleConfigurations* = POINTER TO InputAutomationModuleConfigurationsDesc;
  InputAutomationModuleConfigurationsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_hashMap*: Object;
  END;
VAR
  InputAutomationModuleConfigurations__sinit: BOOLEAN;
PROCEDURE InputAutomationModuleConfigurations__clinit*();
BEGIN
    IF InputAutomationModuleConfigurations__sinit THEN RETURN END;
    InputAutomationModuleConfigurations__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfigurations__clinit;
PROCEDURE InputAutomationModuleConfigurations__initFields*(this: InputAutomationModuleConfigurations);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfigurations__initFields;
PROCEDURE InputAutomationModuleConfigurations__init_2__pOO*(this: InputAutomationModuleConfigurations; l_abeClientInformation: Object; l_file: Object);
  VAR
    l_bytes: JIntArray;
    l_idFile: Object;
    l_length: INTEGER;
    l_data: Object;
    l_endIndex: INTEGER;
    l_document: Object;
    l_nodeList: Object;
    l_nameNodeList: Object;
    l_node: Object;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleConfigurations__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleConfigurations__u_setHashMap_1__hO(this, HashMap__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_bytes := jr_newIntArray(100000);
        IF jr_exc # NIL THEN RETURN END;
        l_idFile := FileInputStream__new_1__hO(l_file);
        IF jr_exc # NIL THEN RETURN END;
        l_length := jm_read_1__hAB__cFileInputStream(l_idFile, l_bytes);
        IF jr_exc # NIL THEN RETURN END;
        l_data := String__new_1__hAB(l_bytes);
        IF jr_exc # NIL THEN RETURN END;
        l_endIndex := jm_lastIndexOf_1__hC__cString(l_data, 62);
        IF jr_exc # NIL THEN RETURN END;
        l_document := DomDocumentHelper__s_create_1__hT(jm_substring_2__hII__cString(l_data, 0, (l_endIndex + 1)));
        IF jr_exc # NIL THEN RETURN END;
        l_nodeList := jm_getElementsByTagName_1__hT__cDocument(l_document, NewInputAutomationModulesData__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getLength_0__h__cNodeList(l_nodeList) > 0) THEN
            l_nameNodeList := jm_getElementsByTagName_1__hT__cDocument(l_document, InputAutomationModuleData__sget_NAME());
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Number Of Module(s) Specified: "), jr_strO(jm_getLength_0__h__cNodeList(l_nameNodeList))), this, jr_str("Contructor"));
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jm_getLength_0__h__cNodeList(l_nameNodeList)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_node := jm_item_1__hI__cNodeList(l_nameNodeList, l_index);
                IF jr_exc # NIL THEN RETURN END;
                InputAutomationModuleConfigurations__u_add_1__hO(this, InputAutomationModuleConfiguration__new_2__hOO(l_abeClientInformation, l_node));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfigurations__init_2__pOO;
PROCEDURE InputAutomationModuleConfigurations__new_2__pOO*(l_abeClientInformation: Object; l_file: Object): Object;
  VAR this: InputAutomationModuleConfigurations;
BEGIN
    InputAutomationModuleConfigurations__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleConfigurations__init_2__pOO(this, l_abeClientInformation, l_file);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleConfigurations__new_2__pOO;
PROCEDURE InputAutomationModuleConfigurations__init_b_2__pOO*(this: InputAutomationModuleConfigurations; l_abeClientInformation: Object; l_document: Object);
  VAR
    l_nameNodeList: Object;
    l_node: Object;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleConfigurations__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleConfigurations__u_setHashMap_1__hO(this, HashMap__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_nameNodeList := jm_getElementsByTagName_1__hT__cDocument(l_document, InputAutomationModuleData__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Number Of Module(s) Specified: "), jr_strO(jm_getLength_0__h__cNodeList(l_nameNodeList))), this, jr_str("Contructor"));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nameNodeList)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_node := jm_item_1__hI__cNodeList(l_nameNodeList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            InputAutomationModuleConfigurations__u_add_1__hO(this, InputAutomationModuleConfiguration__new_2__hOO(l_abeClientInformation, l_node));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfigurations__init_b_2__pOO;
PROCEDURE InputAutomationModuleConfigurations__new_b_2__pOO*(l_abeClientInformation: Object; l_document: Object): Object;
  VAR this: InputAutomationModuleConfigurations;
BEGIN
    InputAutomationModuleConfigurations__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleConfigurations__init_b_2__pOO(this, l_abeClientInformation, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleConfigurations__new_b_2__pOO;
PROCEDURE InputAutomationModuleConfigurations__init_1__pO*(this: InputAutomationModuleConfigurations; l_inputAutomationModuleConfigurationList: Object);
  VAR
    l_size: INTEGER;
    l_inputAutomationModuleConfiguration: Object;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleConfigurations__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleConfigurations__u_setHashMap_1__hO(this, HashMap__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cList(l_inputAutomationModuleConfigurationList);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationModuleConfiguration := jm_get_1__hI__cList(l_inputAutomationModuleConfigurationList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            InputAutomationModuleConfigurations__u_add_1__hO(this, l_inputAutomationModuleConfiguration);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfigurations__init_1__pO;
PROCEDURE InputAutomationModuleConfigurations__new_1__pO*(l_inputAutomationModuleConfigurationList: Object): Object;
  VAR this: InputAutomationModuleConfigurations;
BEGIN
    InputAutomationModuleConfigurations__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleConfigurations__init_1__pO(this, l_inputAutomationModuleConfigurationList);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleConfigurations__new_1__pO;
PROCEDURE InputAutomationModuleConfigurations__init_0__p*(this: InputAutomationModuleConfigurations);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleConfigurations__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleConfigurations__u_setHashMap_1__hO(this, HashMap__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfigurations__init_0__p;
PROCEDURE InputAutomationModuleConfigurations__new_0__p*(): Object;
  VAR this: InputAutomationModuleConfigurations;
BEGIN
    InputAutomationModuleConfigurations__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleConfigurations__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleConfigurations__new_0__p;
PROCEDURE (VAR this: InputAutomationModuleConfigurationsDesc) m_add_1__pO_rV*(l_inputAutomationModuleConfiguration: Object), EXTENSIBLE;
BEGIN
        jm_put_2__hTO__cHashMap(InputAutomationModuleConfigurations__u_getHashMap_0__h(this.jself), jm_getClassName_0__h__cInputAutomationModuleConfiguration(l_inputAutomationModuleConfiguration), l_inputAutomationModuleConfiguration);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: InputAutomationModuleConfigurationsDesc) m_remove_1__pO_rV*(l_inputAutomationModuleConfiguration: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hT__cHashMap(InputAutomationModuleConfigurations__u_getHashMap_0__h(this.jself), jm_getClassName_0__h__cInputAutomationModuleConfiguration(l_inputAutomationModuleConfiguration));
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: InputAutomationModuleConfigurationsDesc) m_getHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_hashMap;
    RETURN NIL;
END m_getHashMap_0__p_rO;
PROCEDURE (VAR this: InputAutomationModuleConfigurationsDesc) m_setHashMap_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
BEGIN
        this.f_hashMap := l_hashMap;
END m_setHashMap_1__pO_rV;


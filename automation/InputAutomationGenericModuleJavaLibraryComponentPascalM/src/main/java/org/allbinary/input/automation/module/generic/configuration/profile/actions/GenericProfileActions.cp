(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile.actions*)

(*jclass GenericProfileActions extends Object implements DomNodeInterface DomDocumentMappingInterface*)
TYPE
  GenericProfileActions* = POINTER TO GenericProfileActionsDesc;
  GenericProfileActionsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonFileStrings*: Object;
    f_name*: Object;
    f_genericProfileActionsJPanel*: Object;
    f_actionsDefaultListModelHelper*: Object;
    f_hashMap*: Object;
  END;
VAR
  GenericProfileActions__sinit: BOOLEAN;
  GenericProfileActions__sv_DEFAULT_PROFILE_ACTIONS_PATH*: Object;
PROCEDURE GenericProfileActions__sget_DEFAULT_PROFILE_ACTIONS_PATH*(): Object; BEGIN GenericProfileActions__clinit(); RETURN GenericProfileActions__sv_DEFAULT_PROFILE_ACTIONS_PATH END GenericProfileActions__sget_DEFAULT_PROFILE_ACTIONS_PATH;
PROCEDURE GenericProfileActions__sset_DEFAULT_PROFILE_ACTIONS_PATH*(v: Object): Object; BEGIN GenericProfileActions__clinit(); GenericProfileActions__sv_DEFAULT_PROFILE_ACTIONS_PATH := v; RETURN v END GenericProfileActions__sset_DEFAULT_PROFILE_ACTIONS_PATH;
PROCEDURE GenericProfileActions__clinit*();
BEGIN
    IF GenericProfileActions__sinit THEN RETURN END;
    GenericProfileActions__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActions__sv_DEFAULT_PROFILE_ACTIONS_PATH := jr_concat(GenericProfiles__sget_DEFAULT_PROFILES_PATH(), jr_str("actions/"));
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActions__clinit;
PROCEDURE GenericProfileActions__initFields*(this: GenericProfileActions);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonFileStrings := CommonDataFileStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActions__initFields;
PROCEDURE GenericProfileActions__init_2__pOT*(this: GenericProfileActions; l_genericProfileActionsJPanel: Object; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActions__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_init_1__hO(this, l_genericProfileActionsJPanel);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_load_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END GenericProfileActions__init_2__pOT;
PROCEDURE GenericProfileActions__new_2__pOT*(l_genericProfileActionsJPanel: Object; l_name: Object): Object;
  VAR this: GenericProfileActions;
BEGIN
    GenericProfileActions__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActions__init_2__pOT(this, l_genericProfileActionsJPanel, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActions__new_2__pOT;
PROCEDURE GenericProfileActions__init_3__pOOT*(this: GenericProfileActions; l_genericProfileActionsJPanel: Object; l_abPath: Object; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActions__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_init_1__hO(this, l_genericProfileActionsJPanel);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_load_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END GenericProfileActions__init_3__pOOT;
PROCEDURE GenericProfileActions__new_3__pOOT*(l_genericProfileActionsJPanel: Object; l_abPath: Object; l_name: Object): Object;
  VAR this: GenericProfileActions;
BEGIN
    GenericProfileActions__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActions__init_3__pOOT(this, l_genericProfileActionsJPanel, l_abPath, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActions__new_3__pOOT;
PROCEDURE GenericProfileActions__init_b_3__pOOT*(this: GenericProfileActions; l_genericProfileActionsJPanel: Object; l_fileInputStream: Object; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActions__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_init_1__hO(this, l_genericProfileActionsJPanel);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_fileInit_1__hO(this, l_fileInputStream);
        IF jr_exc # NIL THEN RETURN END;
END GenericProfileActions__init_b_3__pOOT;
PROCEDURE GenericProfileActions__new_b_3__pOOT*(l_genericProfileActionsJPanel: Object; l_fileInputStream: Object; l_name: Object): Object;
  VAR this: GenericProfileActions;
BEGIN
    GenericProfileActions__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActions__init_b_3__pOOT(this, l_genericProfileActionsJPanel, l_fileInputStream, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActions__new_b_3__pOOT;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_init_1__pO_rV*(l_genericProfileActionsJPanel: Object), EXTENSIBLE;
BEGIN
        GenericProfileActions__u_setGenericProfileActionsJPanel_1__hO(this.jself, l_genericProfileActionsJPanel);
        IF jr_exc # NIL THEN RETURN END;
        this.f_actionsDefaultListModelHelper := DefaultListModelHelper__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_setHashMap_1__hO(this.jself, HashMap__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_save_0__p_rV*(), EXTENSIBLE;
  VAR
    l_idFile: Object;
    l_idOutData: Object;
BEGIN
        l_idFile := FileOutputStream__new_1__hT(jr_concat(jr_concat(GenericProfileActions__sget_DEFAULT_PROFILE_ACTIONS_PATH(), GenericProfileActions__u_getName_0__h(this.jself)), jgetf__XML__cCommonDataFileStrings(this.f_commonFileStrings)));
        IF jr_exc # NIL THEN RETURN END;
        l_idOutData := DataOutputStream__new_1__hO(l_idFile);
        IF jr_exc # NIL THEN RETURN END;
        jm_writeBytes_1__hT__cDataOutputStream(l_idOutData, XmlDocumentHelper__s_toString_1__hO(GenericProfileActions__u_toXmlDoc_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_save_0__p_rV;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_getFile_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
  VAR
    l_fileName: Object;
BEGIN
        l_fileName := jr_concat(jr_concat(GenericProfileActions__uget_DEFAULT_PROFILE_ACTIONS_PATH(this.jself), l_name), jgetf__XML__cCommonDataFileStrings(this.f_commonFileStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN File__new_1__hT(l_fileName);
    RETURN NIL;
END m_getFile_1__pT_rO;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_load_0__p_rV*(), EXTENSIBLE;
  VAR
    l_file: Object;
    l_idFile: Object;
BEGIN
        l_file := GenericProfileActions__u_getFile_1__hT(this.jself, GenericProfileActions__u_getName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFile_0__h__cFile(l_file) THEN
            l_idFile := FileInputStream__new_1__hO(l_file);
            IF jr_exc # NIL THEN RETURN END;
            GenericProfileActions__u_fileInit_1__hO(this.jself, l_idFile);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("No Profile: "), jm_getAbsolutePath_0__h__cFile(l_file)), this.jself, jr_str("Contructor"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_load_0__p_rV;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_fileInit_1__pO_rV*(l_fileInputStream: Object), EXTENSIBLE;
  VAR
    l_bytes: JIntArray;
    l_length: INTEGER;
    l_data: Object;
    l_endIndex: INTEGER;
    l_document: Object;
    l_nameNodeList: Object;
    l_node: Object;
    l_nodeList: Object;
    l_index: INTEGER;
BEGIN
        l_bytes := jr_newIntArray(100000);
        IF jr_exc # NIL THEN RETURN END;
        l_length := jm_read_1__hAB__cFileInputStream(l_fileInputStream, l_bytes);
        IF jr_exc # NIL THEN RETURN END;
        l_data := String__new_1__hAB(l_bytes);
        IF jr_exc # NIL THEN RETURN END;
        l_endIndex := jm_lastIndexOf_1__hC__cString(l_data, 62);
        IF jr_exc # NIL THEN RETURN END;
        l_document := DomDocumentHelper__s_create_1__hT(jm_substring_2__hII__cString(l_data, 0, (l_endIndex + 1)));
        IF jr_exc # NIL THEN RETURN END;
        l_nameNodeList := jm_getElementsByTagName_1__hT__cDocument(l_document, GenericProfileActionsData__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Number Of Profiles Specified: "), jr_strO(jm_getLength_0__h__cNodeList(l_nameNodeList))), this.jself, jr_str("Contructor"));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nameNodeList)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_node := jm_item_1__hI__cNodeList(l_nameNodeList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_nodeList := jm_getChildNodes_0__h__cNode(l_node);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_nodeList # NIL) THEN
                GenericProfileActions__u_initActions_1__hO(this.jself, l_nodeList);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(Exception__new_1__hT(jr_concat(GenericProfileActionData__sget_NAME(), jr_str(" Name Node Node Children"))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_str("Loaded: "), jr_strI(jm_size_0__h__cHashMap(GenericProfileActions__u_getHashMap_0__h(this.jself)))), jr_str(" Configuration Profile Action(s)")), this.jself, jr_str("Contructor"));
        IF jr_exc # NIL THEN RETURN END;
        jm_initDefaultModelList_0__h__cDefaultListModelHelper(GenericProfileActions__u_getDefaultListModelHelper_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_fileInit_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_initActions_1__pO_rV*(l_nodeList: Object), EXTENSIBLE;
  VAR
    l_actionNode: Object;
    l_genericConfigurationProfileAction: Object;
    l_index: INTEGER;
BEGIN
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_actionNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_actionNode # NIL) THEN
                l_genericConfigurationProfileAction := GenericProfileAction__new_2__hOO(jm_getGenericProfileActionJPanel_0__h__cGenericProfileActionsJPanel(GenericProfileActions__u_getGenericProfileActionsJPanel_0__h(this.jself)), l_actionNode);
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTO__cHashMap(GenericProfileActions__u_getHashMap_0__h(this.jself), jm_getName_0__h__cGenericProfileAction(l_genericConfigurationProfileAction), l_genericConfigurationProfileAction);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cDefaultListModelHelper(GenericProfileActions__u_getDefaultListModelHelper_0__h(this.jself), jm_getName_0__h__cGenericProfileAction(l_genericConfigurationProfileAction));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(Exception__new_1__hT(jr_concat(GenericProfileActionData__sget_NAME(), jr_str(" Node Null"))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initActions_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_getDefaultListModelHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_actionsDefaultListModelHelper;
    RETURN NIL;
END m_getDefaultListModelHelper_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_getAction_1__pT_rO*(l_string: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_GenericProfileAction(jm_get_1__hT__cHashMap(GenericProfileActions__u_getHashMap_0__h(this.jself), l_string));
    RETURN NIL;
END m_getAction_1__pT_rO;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_add_1__pT_rV*(l_name: Object), EXTENSIBLE;
  VAR
    l_genericProfileAction: Object;
BEGIN
        l_genericProfileAction := GenericProfileAction__new_1__hT(l_name);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(GenericProfileActions__u_getHashMap_0__h(this.jself), jm_getName_0__h__cGenericProfileAction(l_genericProfileAction), l_genericProfileAction);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cDefaultListModelHelper(GenericProfileActions__u_getDefaultListModelHelper_0__h(this.jself), jm_getName_0__h__cGenericProfileAction(l_genericProfileAction));
        IF jr_exc # NIL THEN RETURN END;
        jm_initDefaultModelList_0__h__cDefaultListModelHelper(GenericProfileActions__u_getDefaultListModelHelper_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_save_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pT_rV;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_remove_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hT__cHashMap(GenericProfileActions__u_getHashMap_0__h(this.jself), l_name);
        IF jr_exc # NIL THEN RETURN END;
        jm_remove_1__hT__cDefaultListModelHelper(GenericProfileActions__u_getDefaultListModelHelper_0__h(this.jself), l_name);
        IF jr_exc # NIL THEN RETURN END;
        jm_initDefaultModelList_0__h__cDefaultListModelHelper(GenericProfileActions__u_getDefaultListModelHelper_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActions__u_save_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pT_rV;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toHashMap()"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_set: Object;
    l_actionNameArray: JObjArray;
    l_size: INTEGER;
    l_nextActionName: Object;
    l_nextGenericProfileAction: Object;
    l_index: INTEGER;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, GenericProfileActionsData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_set := jm_keySet_0__h__cHashMap(GenericProfileActions__u_getHashMap_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_actionNameArray := jm_toArray_0__h__cSet(l_set);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_actionNameArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextActionName := jcast_String(l_actionNameArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextGenericProfileAction := jcast_GenericProfileAction(GenericProfileActions__u_getAction_1__hT(this.jself, l_nextActionName));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cGenericProfileAction(l_nextGenericProfileAction, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_node: Object;
BEGIN
        l_document := DomDocumentHelper__s_create_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := GenericProfileActions__u_toXmlNode_1__hO(this.jself, l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cDocument(l_document, l_node);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_document;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_getGenericProfileActionsJPanel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_genericProfileActionsJPanel;
    RETURN NIL;
END m_getGenericProfileActionsJPanel_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_setGenericProfileActionsJPanel_1__pO_rV*(l_genericProfileActionsJPanel: Object), EXTENSIBLE;
BEGIN
        this.f_genericProfileActionsJPanel := l_genericProfileActionsJPanel;
END m_setGenericProfileActionsJPanel_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_getHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_hashMap;
    RETURN NIL;
END m_getHashMap_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_setHashMap_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
BEGIN
        this.f_hashMap := l_hashMap;
END m_setHashMap_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: GenericProfileActionsDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info.objectConfig*)

(*jclass TransformInfoObjectConfig extends Object implements TransformInfoObjectConfigInterface*)
TYPE
  TransformInfoObjectConfig* = POINTER TO TransformInfoObjectConfigDesc;
  TransformInfoObjectConfigDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_ownerTransformInfoInterface*: Object;
    f_document*: Object;
    f_outputTypeName*: Object;
  END;
VAR
  TransformInfoObjectConfig__sinit: BOOLEAN;
PROCEDURE TransformInfoObjectConfig__clinit*();
BEGIN
    IF TransformInfoObjectConfig__sinit THEN RETURN END;
    TransformInfoObjectConfig__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfig__clinit;
PROCEDURE TransformInfoObjectConfig__initFields*(this: TransformInfoObjectConfig);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfig__initFields;
PROCEDURE TransformInfoObjectConfig__init_1__pO*(this: TransformInfoObjectConfig; l_transformInfoInterface: Object);
  VAR
    l_stringBuffer: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectConfig__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_ownerTransformInfoInterface := l_transformInfoInterface;
        TransformInfoObjectConfig__u_createDocument_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("TransformInfo: "));
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_ownerTransformInfoInterface # NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cTransformInfoInterface(this.f_ownerTransformInfoInterface));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("No Owner!?#@"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nConstructed with document: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, TransformInfoObjectConfig__u_toString_0__h(this));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this, jr_str("Constructor(TransformInfoInterface)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfig__init_1__pO;
PROCEDURE TransformInfoObjectConfig__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: TransformInfoObjectConfig;
BEGIN
    TransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoObjectConfig__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoObjectConfig__new_1__pO;
PROCEDURE TransformInfoObjectConfig__init_2__pOO*(this: TransformInfoObjectConfig; l_transformInfoInterface: Object; l_document: Object);
  VAR
    l_node: Object;
    l_stringBuffer: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectConfig__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_ownerTransformInfoInterface := l_transformInfoInterface;
        this.f_document := l_document;
        l_node := DomSearchHelper__s_getNodeNoThrow_2__hTU(jgetf_NAME__cOutputTypeData(OutputTypeData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(TransformInfoObjectConfig__u_getRootNode_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_node # NIL) THEN
            TransformInfoObjectConfig__u_setOutputTypeName_1__hT(this, DomNodeHelper__s_getTextNodeValue_1__hO(l_node));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("TransformInfo: "));
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_ownerTransformInfoInterface # NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cTransformInfoInterface(this.f_ownerTransformInfoInterface));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("No Owner!?#@"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nConstructed with document: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, TransformInfoObjectConfig__u_toString_0__h(this));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this, jr_str("Constructor(TransformInfoInterface, Document)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfig__init_2__pOO;
PROCEDURE TransformInfoObjectConfig__new_2__pOO*(l_transformInfoInterface: Object; l_document: Object): Object;
  VAR this: TransformInfoObjectConfig;
BEGIN
    TransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoObjectConfig__init_2__pOO(this, l_transformInfoInterface, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoObjectConfig__new_2__pOO;
PROCEDURE TransformInfoObjectConfig__init_3__pOTT*(this: TransformInfoObjectConfig; l_transformInfoInterface: Object; l_name: Object; l_type: Object);
  VAR
    l_configNameAttr: Object;
    l_objectConfigNode: Object;
    l_stringBuffer: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectConfig__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_ownerTransformInfoInterface := l_transformInfoInterface;
        TransformInfoObjectConfig__u_createDocument_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        l_configNameAttr := jm_createAttribute_1__hT__cDocument(this.f_document, jgetf_NAME__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hT__cAttr(l_configNameAttr, l_name);
        IF jr_exc # NIL THEN RETURN END;
        l_objectConfigNode := jm_item_1__hI(jm_getElementsByTagName_1__hT__cDocument(this.f_document, jgetf_NAME__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendChild_1__hO__cNode(l_objectConfigNode, l_configNameAttr);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("TransformInfo: "));
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_ownerTransformInfoInterface # NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cTransformInfoInterface(this.f_ownerTransformInfoInterface));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("No Owner!?#@"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nConstructed with document: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, TransformInfoObjectConfig__u_toString_0__h(this));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this, jr_str("Constructor(TransformInfoInterface, name, type)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfig__init_3__pOTT;
PROCEDURE TransformInfoObjectConfig__new_3__pOTT*(l_transformInfoInterface: Object; l_name: Object; l_type: Object): Object;
  VAR this: TransformInfoObjectConfig;
BEGIN
    TransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoObjectConfig__init_3__pOTT(this, l_transformInfoInterface, l_name, l_type);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoObjectConfig__new_3__pOTT;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_createDocument_0__p_rV*(), EXTENSIBLE;
  VAR
    l_objectConfigNode: Object;
BEGIN
        this.f_document := DomDocumentHelper__s_create_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_objectConfigNode := jm_createElement_1__hT__cDocument(this.f_document, jgetf_NAME__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendChild_1__hO__cDocument(this.f_document, l_objectConfigNode);
        IF jr_exc # NIL THEN RETURN END;
END m_createDocument_0__p_rV;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ownerTransformInfoInterface;
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_document;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_setDocument_1__pO_rV*(l_document: Object), EXTENSIBLE;
BEGIN
        this.f_document := l_document;
END m_setDocument_1__pO_rV;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_containsView_1__pO_rZ*(l_transformInfoInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_objectConfigNode: Object;
    l_viewNodeList: Object;
    l_numberOfViews: INTEGER;
    l_viewNode: Object;
    l_viewAttributes: Object;
    l_attrNode: Object;
    l_index: INTEGER;
BEGIN
        l_objectConfigNode := jm_item_1__hI(jm_getElementsByTagName_1__hT__cDocument(this.f_document, jgetf_NAME__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())), 0);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_viewNodeList := jm_getChildNodes_0__h__cNode(l_objectConfigNode);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_numberOfViews := jm_getLength_0__h__cNodeList(l_viewNodeList);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := 0;
        WHILE (l_index < l_numberOfViews) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_viewNode := jm_item_1__hI__cNodeList(l_viewNodeList, l_index);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_viewAttributes := jm_getAttributes_0__h__cNode(l_viewNode);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_attrNode := jcast_Attr(jm_getNamedItem_1__hT__cNamedNodeMap(l_viewAttributes, jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_compareTo_1__hU__cString(jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface), jm_getValue_0__h__cAttr(l_attrNode)) = 0) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_containsView_1__pO_rZ;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getTemplateAttributes_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_componentNode: Object;
BEGIN
        l_componentNode := jm_item_1__hI(jm_getElementsByTagName_1__hT__cDocument(this.f_document, jgetf_NAME__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())), 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getAttributes_0__h__cNode(l_componentNode);
    RETURN NIL;
END m_getTemplateAttributes_0__p_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_attrNode: Object;
BEGIN
        l_attrNode := jcast_Attr(jm_getNamedItem_1__hT__cNamedNodeMap(TransformInfoObjectConfig__u_getTemplateAttributes_0__h(this.jself), jgetf_NAME__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getValue_0__h__cAttr(l_attrNode);
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
  VAR
    l_attrNode: Object;
BEGIN
        l_attrNode := jcast_Attr(jm_getNamedItem_1__hT__cNamedNodeMap(TransformInfoObjectConfig__u_getTemplateAttributes_0__h(this.jself), jgetf_NAME__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hT__cAttr(l_attrNode, l_name);
        IF jr_exc # NIL THEN RETURN END;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getNodeVector_1__pT_rO*(l_nodeName: Object): Object, EXTENSIBLE;
  VAR
    l_componentsNodeList: Object;
    l_viewNodeVector: Object;
    l_numberOfViews: INTEGER;
    l_stringBuffer: Object;
BEGIN
        l_componentsNodeList := jm_getElementsByTagName_1__hT__cDocument(this.f_document, l_nodeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_componentsNodeList # NIL) & (jm_getLength_0__h__cNodeList(l_componentsNodeList) > 0)) THEN
            l_viewNodeVector := DomSearchHelper__s_getAllNodes_2__hTU(jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), jm_getChildNodes_0__h(jm_item_1__hI__cNodeList(l_componentsNodeList, 0)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_numberOfViews := jm_size_0__h__cBasicArrayList(l_viewNodeVector);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Number Of "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_nodeName);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Nodes: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_numberOfViews);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("getNodeVector(nodename)"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_viewNodeVector;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicArrayListD__new_0__h();
    RETURN NIL;
END m_getNodeVector_1__pT_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getTransformDomNodes_1__pT_rO*(l_nodeName: Object): Object, EXTENSIBLE;
  VAR
    l_viewVector: Object;
    l_viewNodeVector: Object;
    l_size: INTEGER;
    l_viewNode: Object;
    l_index: INTEGER;
BEGIN
        l_viewVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_viewNodeVector := TransformInfoObjectConfig__u_getNodeVector_1__hT(this.jself, l_nodeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_viewNodeVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_viewNode := jcast_Node(jm_get_1__hI__cBasicArrayList(l_viewNodeVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_viewVector, TransformInfoDomNode__new_1__hO(l_viewNode));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_viewVector;
    RETURN NIL;
END m_getTransformDomNodes_1__pT_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getTransforms_1__pT_rO*(l_nodeName: Object): Object, EXTENSIBLE;
  VAR
    l_viewVector: Object;
    l_viewNodeVector: Object;
    l_size: INTEGER;
    l_viewNode: Object;
    l_index: INTEGER;
BEGIN
        l_viewVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_viewNodeVector := TransformInfoObjectConfig__u_getNodeVector_1__hT(this.jself, l_nodeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_viewNodeVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_viewNode := jcast_Node(jm_get_1__hI__cBasicArrayList(l_viewNodeVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_viewVector, jm_getTransformInfoInterface_0__h__cTransformInfoDomNode(TransformInfoDomNode__new_1__hO(l_viewNode)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_viewVector;
    RETURN NIL;
END m_getTransforms_1__pT_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getTransformsGroup_1__pT_rO*(l_group: Object): Object, EXTENSIBLE;
  VAR
    l_viewVector: Object;
    l_GROUP: Object;
    l_componentsNodeList: Object;
    l_componentsNode: Object;
    l_length: INTEGER;
    l_node: Object;
    l_attributes: Object;
    l_attrNode: Object;
    l_value: Object;
    l_index: INTEGER;
    l_viewNodeVector: Object;
    l_numberOfViews: INTEGER;
    l_size: INTEGER;
    l_viewNode: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Started: "), l_group), this.jself, jr_str("getTransformsGroup()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_viewVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_GROUP := jgetf_GROUP__cTransformInfosData(TransformInfosData__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_componentsNodeList := jm_getElementsByTagName_1__hT__cDocument(this.f_document, l_GROUP);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_componentsNodeList # NIL) & (jm_getLength_0__h__cNodeList(l_componentsNodeList) > 0)) THEN
            l_componentsNode := jm_item_1__hI__cNodeList(l_componentsNodeList, 0);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_length := jm_getLength_0__h__cNodeList(l_componentsNodeList);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            LOOP
                IF ~((l_index < l_length)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_node := jm_item_1__hI__cNodeList(l_componentsNodeList, l_index);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_attributes := jm_getAttributes_0__h__cNode(l_node);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_attrNode := jcast_Attr(jm_getNamedItem_1__hT__cNamedNodeMap(l_attributes, l_GROUP));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_value := jm_getValue_0__h__cAttr(l_attrNode);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (jm_compareTo_1__hT__cString(l_value, l_group) = 0) THEN
                    l_componentsNode := l_node;
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            l_viewNodeVector := DomSearchHelper__s_getAllNodes_2__hTU(jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_componentsNode));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_numberOfViews := jm_size_0__h__cBasicArrayList(l_viewNodeVector);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Number Of Nodes: "), jr_strI(l_numberOfViews)), this.jself, jr_str("getTransformsGroup()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_size := jm_size_0__h__cBasicArrayList(l_viewNodeVector);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_viewNode := jcast_Node(jm_get_1__hI__cBasicArrayList(l_viewNodeVector, l_index));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hO__cBasicArrayList(l_viewVector, TransformInfoDomNode__new_1__hO(l_viewNode));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                IF (l_componentsNodeList = NIL) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Number Of Nodes: NULL"), this.jself, jr_str("getTransformsGroup()"));
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Number Of Nodes: 0"), this.jself, jr_str("getTransformsGroup()"));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_viewVector;
    RETURN NIL;
END m_getTransformsGroup_1__pT_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getTransformDomNodes_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransformInfoObjectConfig__u_getTransformDomNodes_1__hT(this.jself, jgetf_GROUP__cTransformInfosData(TransformInfosData__s_getInstance_0__h()));
    RETURN NIL;
END m_getTransformDomNodes_0__p_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getTransforms_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransformInfoObjectConfig__u_getTransforms_1__hT(this.jself, jgetf_NAME__cTransformInfosData(TransformInfosData__s_getInstance_0__h()));
    RETURN NIL;
END m_getTransforms_0__p_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getGroupTransforms_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransformInfoObjectConfig__u_getTransforms_1__hT(this.jself, jgetf_GROUP__cTransformInfosData(TransformInfosData__s_getInstance_0__h()));
    RETURN NIL;
END m_getGroupTransforms_0__p_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getParentTransforms_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransformInfoObjectConfig__u_getTransforms_1__hT(this.jself, jgetf_PARENT__cTransformInfoData(TransformInfoData__s_getInstance_0__h()));
    RETURN NIL;
END m_getParentTransforms_0__p_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getRootNode_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_item_1__hI(jm_getElementsByTagName_1__hT__cDocument(this.f_document, jgetf_NAME__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())), 0);
    RETURN NIL;
END m_getRootNode_0__p_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_setOutputTypeName_1__pT_rV*(l_outputTypeName: Object), EXTENSIBLE;
BEGIN
        this.f_outputTypeName := l_outputTypeName;
END m_setOutputTypeName_1__pT_rV;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getOutputTypeName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_outputTypeName;
    RETURN NIL;
END m_getOutputTypeName_0__p_rT;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getInputOutputTypeName_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cInputOutputTypeData(InputOutputTypeData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(TransformInfoObjectConfig__u_getRootNode_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DomNodeHelper__s_getTextNodeValue_1__hO(l_node);
    RETURN NIL;
END m_getInputOutputTypeName_0__p_rT;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getInputOutputTypeFile_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := DomSearchHelper__s_getNode_2__hTU(jgetf_FILE__cInputOutputTypeData(InputOutputTypeData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(TransformInfoObjectConfig__u_getRootNode_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DomNodeHelper__s_getTextNodeValue_1__hO(l_node);
    RETURN NIL;
END m_getInputOutputTypeFile_0__p_rT;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_getImportUriPath_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := DomSearchHelper__s_getNode_2__hTU(jgetf_ROOT_IMPORT_URI__cXslData(XslData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(TransformInfoObjectConfig__u_getRootNode_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DomNodeHelper__s_getTextNodeValue_1__hO(l_node);
    RETURN NIL;
END m_getImportUriPath_0__p_rT;
PROCEDURE (VAR this: TransformInfoObjectConfigDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N79706: Object;
    jexc_N79706: Object;
    jtbrk_N79706: BOOLEAN;
    jtcont_N79706: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79706();
  BEGIN
            IF (this.f_document # NIL) THEN
                jretv := XmlDocumentHelper__s_toString_1__hO(this.f_document); jret := TRUE; RETURN;
            ELSE
                jretv := NIL; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79706;
BEGIN
        jtbrk_N79706 := FALSE; jtcont_N79706 := FALSE; jres_N79706 := NIL;
        jtry_N79706(); jres_N79706 := jr_takeExc();
        IF jres_N79706 # NIL THEN
            jexc_N79706 := jr_excObj(jres_N79706);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79706) THEN
                l_e := jexc_N79706;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("DOM Document error"), this.jself, jgetf_TOSTRING__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N79706);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toString_0__p_rT;


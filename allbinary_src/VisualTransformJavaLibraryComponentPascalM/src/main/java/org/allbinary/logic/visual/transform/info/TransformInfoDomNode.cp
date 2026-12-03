(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfoDomNode extends Object*)
TYPE
  TransformInfoDomNode* = POINTER TO TransformInfoDomNodeDesc;
  TransformInfoDomNodeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_transformInfoInterface*: Object;
    f_mappedName*: Object;
  END;
VAR
  TransformInfoDomNode__sinit: BOOLEAN;
PROCEDURE TransformInfoDomNode__clinit*();
BEGIN
    IF TransformInfoDomNode__sinit THEN RETURN END;
    TransformInfoDomNode__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoDomNode__clinit;
PROCEDURE TransformInfoDomNode__initFields*(this: TransformInfoDomNode);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoDomNode__initFields;
PROCEDURE TransformInfoDomNode__init_1__pO*(this: TransformInfoDomNode; l_node: Object);
  VAR
    l_transformInfoData: Object;
    l_attributes: Object;
    l_attrNode: Object;
    l_name: Object;
    l_nodeList: Object;
    l_stringBuffer: Object;
    l_objectFileNameNode: Object;
    l_objectFileName: Object;
    l_objectConfigFileNameNode: Object;
    l_objectConfigFileName: Object;
    l_templateFileNameNode: Object;
    l_templateFileName: Object;
    l_dataFileNameNode: Object;
    l_dataFileName: Object;
    l_templateAttrNode: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoDomNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Constructing TransformInfo From TransformInfoDomNode: "), jr_strO(jm_getNodeName_0__h__cNode(l_node))), this, jr_str("TransformInfoDomNode(Node node)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_transformInfoData := TransformInfoData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_attributes := jm_getAttributes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        l_attrNode := jcast_Attr(jm_getNamedItem_1__hT__cNamedNodeMap(l_attributes, jgetf_NAME__cTransformInfoData(l_transformInfoData)));
        IF jr_exc # NIL THEN RETURN END;
        l_name := jm_getValue_0__h__cAttr(l_attrNode);
        IF jr_exc # NIL THEN RETURN END;
        l_nodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getLength_0__h__cNodeList(l_nodeList) > 1) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Constructing Complete TransformInfo Node For: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_name);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" with "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hU__cStringMaker(l_stringBuffer, jr_l2i(jm_getLength_0__h__cNodeList(l_nodeList)));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" children"));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this, jr_str("TransformInfoObjectConfigComponent(Node node)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_objectFileNameNode := DomSearchHelper__s_getNode_2__hTO(jgetf_OBJECTFILENAME__cTransformInfoData(l_transformInfoData), l_nodeList);
            IF jr_exc # NIL THEN RETURN END;
            l_objectFileName := DomNodeHelper__s_getTextNodeValue_1__hO(l_objectFileNameNode);
            IF jr_exc # NIL THEN RETURN END;
            l_objectConfigFileNameNode := DomSearchHelper__s_getNode_2__hTO(jgetf_OBJECTCONFIGFILENAME__cTransformInfoData(l_transformInfoData), l_nodeList);
            IF jr_exc # NIL THEN RETURN END;
            l_objectConfigFileName := DomNodeHelper__s_getTextNodeValue_1__hO(l_objectConfigFileNameNode);
            IF jr_exc # NIL THEN RETURN END;
            l_templateFileNameNode := DomSearchHelper__s_getNode_2__hTO(jgetf_TEMPLATEFILENAME__cTransformInfoData(l_transformInfoData), l_nodeList);
            IF jr_exc # NIL THEN RETURN END;
            l_templateFileName := DomNodeHelper__s_getTextNodeValue_1__hO(l_templateFileNameNode);
            IF jr_exc # NIL THEN RETURN END;
            l_dataFileNameNode := DomSearchHelper__s_getNode_2__hTO(jgetf_DATAFILENAME__cTransformInfoData(l_transformInfoData), l_nodeList);
            IF jr_exc # NIL THEN RETURN END;
            l_dataFileName := DomNodeHelper__s_getTextNodeValue_1__hO(l_dataFileNameNode);
            IF jr_exc # NIL THEN RETURN END;
            this.f_transformInfoInterface := jcast_TransformInfoInterface(TransformInfo__new_5__hTTTTT(l_name, l_objectFileName, l_objectConfigFileName, l_templateFileName, l_dataFileName));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Constructing Partial TransformInfo Node For: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_name);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" with "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hU__cStringMaker(l_stringBuffer, jr_l2i(jm_getLength_0__h__cNodeList(l_nodeList)));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" children"));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this, jr_str("TransformInfoObjectConfigComponent(Node node)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_transformInfoInterface := jcast_TransformInfoInterface(TransformInfo__new_1__hT(l_name));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_templateAttrNode := jcast_Attr(jm_getNamedItem_1__hT__cNamedNodeMap(l_attributes, jgetf_MAPPED__cTransformInfoData(l_transformInfoData)));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_templateAttrNode # NIL) THEN
            this.f_mappedName := jm_getValue_0__h__cAttr(l_templateAttrNode);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_mappedName := jm_getName_0__h__cTransformInfoInterface(TransformInfoDomNode__u_getTransformInfoInterface_0__h(this));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoDomNode__init_1__pO;
PROCEDURE TransformInfoDomNode__new_1__pO*(l_node: Object): Object;
  VAR this: TransformInfoDomNode;
BEGIN
    TransformInfoDomNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoDomNode__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoDomNode__new_1__pO;
PROCEDURE TransformInfoDomNode__init_b_1__pO*(this: TransformInfoDomNode; l_transformInfoInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoDomNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
        this.f_mappedName := jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoDomNode__init_b_1__pO;
PROCEDURE TransformInfoDomNode__new_b_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: TransformInfoDomNode;
BEGIN
    TransformInfoDomNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoDomNode__init_b_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoDomNode__new_b_1__pO;
PROCEDURE TransformInfoDomNode__init_2__pOT*(this: TransformInfoDomNode; l_transformInfoInterface: Object; l_mappedName: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoDomNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
        this.f_mappedName := l_mappedName;
END TransformInfoDomNode__init_2__pOT;
PROCEDURE TransformInfoDomNode__new_2__pOT*(l_transformInfoInterface: Object; l_mappedName: Object): Object;
  VAR this: TransformInfoDomNode;
BEGIN
    TransformInfoDomNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoDomNode__init_2__pOT(this, l_transformInfoInterface, l_mappedName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoDomNode__new_2__pOT;
PROCEDURE TransformInfoDomNode__init_2__pTT*(this: TransformInfoDomNode; l_name: Object; l_mappedName: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoDomNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := TransformInfo__new_1__hT(l_name);
        IF jr_exc # NIL THEN RETURN END;
        this.f_mappedName := l_mappedName;
END TransformInfoDomNode__init_2__pTT;
PROCEDURE TransformInfoDomNode__new_2__pTT*(l_name: Object; l_mappedName: Object): Object;
  VAR this: TransformInfoDomNode;
BEGIN
    TransformInfoDomNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoDomNode__init_2__pTT(this, l_name, l_mappedName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoDomNode__new_2__pTT;
PROCEDURE (VAR this: TransformInfoDomNodeDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_transformInfoInterface;
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;
PROCEDURE (VAR this: TransformInfoDomNodeDesc) m_getMappedName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_mappedName;
    RETURN NIL;
END m_getMappedName_0__p_rT;
PROCEDURE (VAR this: TransformInfoDomNodeDesc) m_getReplaceKey_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_key: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx('<transform:component name=\"'));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("body"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx('\"/>'));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_key := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Component Key: "), l_key), this.jself, jr_str("getReplaceKey()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_key;
    RETURN NIL;
END m_getReplaceKey_0__p_rT;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.actions.script.condition.processors.output*)

(*jclass ImageActionScriptOutput extends BasicProfileActionScriptOutput implements ImageActionScriptOutputInterface*)
TYPE
  ImageActionScriptOutput* = POINTER TO ImageActionScriptOutputDesc;
  ImageActionScriptOutputDesc* = EXTENSIBLE RECORD (BasicProfileActionScriptOutputDesc)
    f_logUtil*: Object;
    f_saved*: BOOLEAN;
    f_display*: BOOLEAN;
    f_imageTypes*: Object;
    f_actionScriptOutputJPanel*: Object;
  END;
VAR
  ImageActionScriptOutput__sinit: BOOLEAN;
  ImageActionScriptOutput__sv_NAME*: Object;
PROCEDURE ImageActionScriptOutput__sget_NAME*(): Object; BEGIN ImageActionScriptOutput__clinit(); RETURN ImageActionScriptOutput__sv_NAME END ImageActionScriptOutput__sget_NAME;
PROCEDURE ImageActionScriptOutput__sset_NAME*(v: Object): Object; BEGIN ImageActionScriptOutput__clinit(); ImageActionScriptOutput__sv_NAME := v; RETURN v END ImageActionScriptOutput__sset_NAME;
PROCEDURE ImageActionScriptOutput__clinit*();
BEGIN
    IF ImageActionScriptOutput__sinit THEN RETURN END;
    ImageActionScriptOutput__sinit := TRUE;
    BasicProfileActionScriptOutput__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageActionScriptOutput__sv_NAME := jr_str("Captures");
    IF jr_exc # NIL THEN RETURN END;
END ImageActionScriptOutput__clinit;
PROCEDURE ImageActionScriptOutput__initFields*(this: ImageActionScriptOutput);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_saved := FALSE;
    this.f_display := FALSE;
END ImageActionScriptOutput__initFields;
PROCEDURE ImageActionScriptOutput__init_1__pO*(this: ImageActionScriptOutput; l_node: Object);
  VAR
    l_actionNode: Object;
    l_nodeList: Object;
    l_childNode: Object;
    l_booleanString: Object;
    l_index: INTEGER;
BEGIN
        BasicProfileActionScriptOutput__init_2__hTO(this, ImageActionScriptOutput__uget_NAME(this), l_node);
        IF jr_exc # NIL THEN RETURN END;
        ImageActionScriptOutput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_actionNode := DomSearchHelper__s_getNode_2__hTU(ImageActionScriptOutputData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_actionNode # NIL) THEN
            l_nodeList := jm_getChildNodes_0__h__cNode(l_actionNode);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_childNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ImageActionScriptOutputData__sget_SAVE()) = 0) THEN
                    l_booleanString := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    ImageActionScriptOutput__u_setSaved_1__hZ(this, jm_booleanValue_0__h__cBoolean(Boolean__new_1__hT(l_booleanString)));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ImageActionScriptOutputData__sget_DISPLAY()) = 0) THEN
                    l_booleanString := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    ImageActionScriptOutput__u_setSaved_1__hZ(this, jm_booleanValue_0__h__cBoolean(Boolean__new_1__hT(l_booleanString)));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ImageActionScriptOutputData__sget_TYPES()) = 0) THEN
                    ImageActionScriptOutput__u_setImageTypes_1__hO(this, ImageTypes__new_1__hO(l_childNode));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_str("Action Script Output Unknown Node")));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Action Script Output Node Null")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        ImageActionScriptOutput__u_setAllowsChildren_1__hZ(this, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_actionScriptOutputJPanel := ImageActionScriptOutputJPanel__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
END ImageActionScriptOutput__init_1__pO;
PROCEDURE ImageActionScriptOutput__new_1__pO*(l_node: Object): Object;
  VAR this: ImageActionScriptOutput;
BEGIN
    ImageActionScriptOutput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageActionScriptOutput__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageActionScriptOutput__new_1__pO;
PROCEDURE ImageActionScriptOutput__init_0__p*(this: ImageActionScriptOutput);
BEGIN
        BasicProfileActionScriptOutput__init_1__hT(this, ImageActionScriptOutput__uget_NAME(this));
        IF jr_exc # NIL THEN RETURN END;
        ImageActionScriptOutput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ImageActionScriptOutput__u_setImageTypes_1__hO(this, ImageTypes__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        ImageActionScriptOutput__u_setAllowsChildren_1__hZ(this, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_actionScriptOutputJPanel := ImageActionScriptOutputJPanel__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
END ImageActionScriptOutput__init_0__p;
PROCEDURE ImageActionScriptOutput__new_0__p*(): Object;
  VAR this: ImageActionScriptOutput;
BEGIN
    ImageActionScriptOutput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageActionScriptOutput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageActionScriptOutput__new_0__p;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_getActionScriptOutputJPanel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_actionScriptOutputJPanel;
    RETURN NIL;
END m_getActionScriptOutputJPanel_0__p_rO;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ImageActionScriptOutputData__sget_DISPLAY(), Boolean__s_toString_1__hZ(ImageActionScriptOutput__u_isDisplay_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ImageActionScriptOutputData__sget_SAVE(), Boolean__s_toString_1__hZ(ImageActionScriptOutput__u_isSaved_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toHashMap()"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_newNode: Object;
BEGIN
        l_node := ImageActionScriptOutput__super_toXmlNode_1__hO(this.jself, l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newNode := ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, ImageActionScriptOutputData__sget_NAME(), ImageActionScriptOutput__u_toHashMap_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_newNode, jm_toXmlNode_1__hO__cImageTypes(ImageActionScriptOutput__u_getImageTypes_0__h(this.jself), l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, l_newNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_process_1__pO_rV*(l_frame: Object), EXTENSIBLE;
BEGIN
        ImageActionScriptOutputProcessor__s_process_2__hOO(this.jself, l_frame);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_showDialog_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(jm_getCapturedImageActionJDialog_0__h__cImageActionScriptOutputJPanel(this.f_actionScriptOutputJPanel), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_showDialog_0__p_rV;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_isSaved_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_saved;
    RETURN FALSE;
END m_isSaved_0__p_rZ;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_setSaved_1__pZ_rV*(l_saved: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_saved := l_saved;
END m_setSaved_1__pZ_rV;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_isDisplay_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_display;
    RETURN FALSE;
END m_isDisplay_0__p_rZ;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_setDisplay_1__pZ_rV*(l_display: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_display := l_display;
END m_setDisplay_1__pZ_rV;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_future_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Is Save: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, ImageActionScriptOutput__u_isSaved_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Is Display: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, ImageActionScriptOutput__u_isDisplay_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cImageTypes(ImageActionScriptOutput__u_getImageTypes_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_future_toString_0__p_rT;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_log_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hOOT__cLogUtil(this.f_logUtil, ImageActionScriptOutput__u_future_toString_0__h(this.jself), this.jself, jr_str("log"));
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_getImageTypes_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageTypes;
    RETURN NIL;
END m_getImageTypes_0__p_rO;
PROCEDURE (VAR this: ImageActionScriptOutputDesc) m_setImageTypes_1__pO_rV*(l_imageTypes: Object), EXTENSIBLE;
BEGIN
        this.f_imageTypes := l_imageTypes;
END m_setImageTypes_1__pO_rV;


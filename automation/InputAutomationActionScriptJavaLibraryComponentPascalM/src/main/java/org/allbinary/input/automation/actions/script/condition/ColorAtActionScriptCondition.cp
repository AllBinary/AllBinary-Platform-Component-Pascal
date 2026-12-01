(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition*)

(*jclass ColorAtActionScriptCondition extends BasicProfileActionScriptCondition implements ColorAtActionScriptConditionInterface*)
TYPE
  ColorAtActionScriptCondition* = POINTER TO ColorAtActionScriptConditionDesc;
  ColorAtActionScriptConditionDesc* = EXTENSIBLE RECORD (BasicProfileActionScriptConditionDesc)
    f_logUtil*: Object;
    f_colorAtActionScriptConditionJPanel*: Object;
    f_point*: Object;
    f_colorRangeInterface*: Object;
  END;
VAR
  ColorAtActionScriptCondition__sinit: BOOLEAN;
  ColorAtActionScriptCondition__sv_NAME*: Object;
PROCEDURE ColorAtActionScriptCondition__sget_NAME*(): Object; BEGIN ColorAtActionScriptCondition__clinit(); RETURN ColorAtActionScriptCondition__sv_NAME END ColorAtActionScriptCondition__sget_NAME;
PROCEDURE ColorAtActionScriptCondition__sset_NAME*(v: Object): Object; BEGIN ColorAtActionScriptCondition__clinit(); ColorAtActionScriptCondition__sv_NAME := v; RETURN v END ColorAtActionScriptCondition__sset_NAME;
PROCEDURE ColorAtActionScriptCondition__clinit*();
BEGIN
    IF ColorAtActionScriptCondition__sinit THEN RETURN END;
    ColorAtActionScriptCondition__sinit := TRUE;
    BasicProfileActionScriptCondition__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptCondition__sv_NAME := jr_str("If Color At");
    IF jr_exc # NIL THEN RETURN END;
END ColorAtActionScriptCondition__clinit;
PROCEDURE ColorAtActionScriptCondition__initFields*(this: ColorAtActionScriptCondition);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_colorRangeInterface := jcast_ColorRangeInterface(ColorRange__new_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ColorAtActionScriptCondition__initFields;
PROCEDURE ColorAtActionScriptCondition__init_1__pO*(this: ColorAtActionScriptCondition; l_node: Object);
  VAR
    l_actionNode: Object;
    l_nodeList: Object;
    l_childNode: Object;
    l_string: Object;
    l_locationY: Object;
    l_locationX: Object;
    l_index: INTEGER;
BEGIN
        BasicProfileActionScriptCondition__init_2__hTO(this, ColorAtActionScriptCondition__sget_NAME(), l_node);
        IF jr_exc # NIL THEN RETURN END;
        ColorAtActionScriptCondition__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_point := Point__new_2__hII(0, 0);
        IF jr_exc # NIL THEN RETURN END;
        l_actionNode := DomSearchHelper__s_getNode_2__hTU(ColorAtActionScriptConditionData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_actionNode # NIL) THEN
            l_nodeList := jm_getChildNodes_0__h__cNode(l_actionNode);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_childNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ColorAtActionScriptConditionData__sget_LOCATION_X()) = 0) THEN
                    l_locationX := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    jr_setget(jgetf_x__cPoint(this.f_point), Integer__s_valueOf_1__hT(l_locationX));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ColorAtActionScriptConditionData__sget_LOCATION_Y()) = 0) THEN
                    l_locationY := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    jr_setget(jgetf_y__cPoint(this.f_point), Integer__s_valueOf_1__hT(l_locationY));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ColorAtActionScriptConditionData__sget_MIN_RED()) = 0) THEN
                    l_string := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setMinRed_1__hO__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this), Integer__s_valueOf_1__hT(l_string));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ColorAtActionScriptConditionData__sget_MAX_RED()) = 0) THEN
                    l_string := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setMaxRed_1__hO__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this), Integer__s_valueOf_1__hT(l_string));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ColorAtActionScriptConditionData__sget_MIN_GREEN()) = 0) THEN
                    l_string := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setMinGreen_1__hO__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this), Integer__s_valueOf_1__hT(l_string));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ColorAtActionScriptConditionData__sget_MAX_GREEN()) = 0) THEN
                    l_string := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setMaxGreen_1__hO__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this), Integer__s_valueOf_1__hT(l_string));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ColorAtActionScriptConditionData__sget_MIN_BLUE()) = 0) THEN
                    l_string := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setMinBlue_1__hO__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this), Integer__s_valueOf_1__hT(l_string));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ColorAtActionScriptConditionData__sget_MAX_BLUE()) = 0) THEN
                    l_string := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setMaxBlue_1__hO__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this), Integer__s_valueOf_1__hT(l_string));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Color At Action Script Condition Node Null")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        ColorAtActionScriptCondition__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ColorAtActionScriptCondition__init_1__pO;
PROCEDURE ColorAtActionScriptCondition__new_1__pO*(l_node: Object): Object;
  VAR this: ColorAtActionScriptCondition;
BEGIN
    ColorAtActionScriptCondition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorAtActionScriptCondition__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorAtActionScriptCondition__new_1__pO;
PROCEDURE ColorAtActionScriptCondition__init_0__p*(this: ColorAtActionScriptCondition);
BEGIN
        BasicProfileActionScriptCondition__init_1__hT(this, ColorAtActionScriptCondition__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        ColorAtActionScriptCondition__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_point := Point__new_2__hII(0, 0);
        IF jr_exc # NIL THEN RETURN END;
        ColorAtActionScriptCondition__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ColorAtActionScriptCondition__init_0__p;
PROCEDURE ColorAtActionScriptCondition__new_0__p*(): Object;
  VAR this: ColorAtActionScriptCondition;
BEGIN
    ColorAtActionScriptCondition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorAtActionScriptCondition__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorAtActionScriptCondition__new_0__p;
PROCEDURE (VAR this: ColorAtActionScriptConditionDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_colorAtActionScriptConditionJPanel := ColorAtActionScriptConditionJPanel__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionDesc) m_getPoint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_point;
    RETURN NIL;
END m_getPoint_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionDesc) m_setPoint_1__pO_rV*(l_point: Object), EXTENSIBLE;
BEGIN
        this.f_point := l_point;
END m_setPoint_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionDesc) m_showDialog_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(jm_getColorAtActionJDialog_0__h__cColorAtActionScriptConditionJPanel(this.f_colorAtActionScriptConditionJPanel), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_showDialog_0__p_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ColorAtActionScriptConditionData__sget_LOCATION_X(), Integer__s_toString_1__hI(jgetf_x__cPoint(ColorAtActionScriptCondition__u_getPoint_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ColorAtActionScriptConditionData__sget_LOCATION_Y(), Integer__s_toString_1__hI(jgetf_y__cPoint(ColorAtActionScriptCondition__u_getPoint_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ColorAtActionScriptConditionData__sget_MIN_RED(), Integer__s_toString_1__hI(jm_getMinRed_0__h__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ColorAtActionScriptConditionData__sget_MAX_RED(), Integer__s_toString_1__hI(jm_getMaxRed_0__h__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ColorAtActionScriptConditionData__sget_MIN_GREEN(), Integer__s_toString_1__hI(jm_getMinGreen_0__h__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ColorAtActionScriptConditionData__sget_MAX_GREEN(), Integer__s_toString_1__hI(jm_getMaxGreen_0__h__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ColorAtActionScriptConditionData__sget_MIN_BLUE(), Integer__s_toString_1__hI(jm_getMinBlue_0__h__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ColorAtActionScriptConditionData__sget_MAX_BLUE(), Integer__s_toString_1__hI(jm_getMaxBlue_0__h__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toHashMap()"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := ColorAtActionScriptCondition__super_toXmlNode_1__hO(this.jself, l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, ColorAtActionScriptConditionData__sget_NAME(), ColorAtActionScriptCondition__u_toHashMap_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionDesc) m_shouldProcess_1__pJ_rZ*(l_frame: LONGINT): BOOLEAN, EXTENSIBLE;
  VAR
    l_capturedBufferedImageCacheable: Object;
    l_bufferedImage: Object;
    l_automaticCacheInterface: Object;
    l_colorInteger: Object;
    l_colorCacheable: Object;
    l_color: Object;
BEGIN
        l_capturedBufferedImageCacheable := jcast_BufferedImageFrameCacheable(jm_get_1__hO__cAutomaticCacheInterface((jcast_AutomaticCacheInterface(CapturedBufferedImagesCacheSingleton__s_getInstance_0__h())), Long__s_valueOf_1__hJ(l_frame)));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_bufferedImage := jm_getBufferedImage_0__h__cBufferedImageFrameCacheable(l_capturedBufferedImageCacheable);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_automaticCacheInterface := ColorCacheFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_colorInteger := Integer__s_valueOf_1__hU(jm_getRGB_2__hII__cBufferedImage(l_bufferedImage, jgetf_x__cPoint(ColorAtActionScriptCondition__u_getPoint_0__h(this.jself)), jgetf_y__cPoint(ColorAtActionScriptCondition__u_getPoint_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_colorCacheable := jcast_ColorCacheable(jm_get_1__hO__cAutomaticCacheInterface(l_automaticCacheInterface, l_colorInteger));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_color := jm_getColor_0__h__cColorCacheable(l_colorCacheable);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_isInRange_1__hO__cColorRangeInterface(this.f_colorRangeInterface, l_color) THEN
            RETURN ColorAtActionScriptCondition__super_shouldProcess_1__hJ(this.jself, l_frame);
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_shouldProcess_1__pJ_rZ;
PROCEDURE (VAR this: ColorAtActionScriptConditionDesc) m_log_0__p_rV*(), EXTENSIBLE;
  VAR
    l_message: Object;
BEGIN
        l_message := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("getPoint(): ")), jm_toString_0__h__cPoint(ColorAtActionScriptCondition__u_getPoint_0__h(this.jself))), jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h())), jm_toString_0__h__cColorRangeInterface(ColorAtActionScriptCondition__u_getColorRangeInterface_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_message, this.jself, jr_str("log"));
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionDesc) m_getColorRangeInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_colorRangeInterface;
    RETURN NIL;
END m_getColorRangeInterface_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionDesc) m_setColorRangeInterface_1__pO_rV*(l_colorRangeInterface: Object), EXTENSIBLE;
BEGIN
        this.f_colorRangeInterface := l_colorRangeInterface;
END m_setColorRangeInterface_1__pO_rV;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.color*)

(*jclass ColorsView extends Object implements DomNodeInterface*)
TYPE
  ColorsView* = POINTER TO ColorsViewDesc;
  ColorsViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonPhoneStrings*: Object;
    f_HEXRADIX*: INTEGER;
    f_MAX*: INTEGER;
    f_delta*: INTEGER;
  END;
VAR
  ColorsView__sinit: BOOLEAN;
PROCEDURE ColorsView__clinit*();
BEGIN
    IF ColorsView__sinit THEN RETURN END;
    ColorsView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorsView__clinit;
PROCEDURE ColorsView__initFields*(this: ColorsView);
BEGIN
    this.f_commonPhoneStrings := CommonPhoneStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_HEXRADIX := 16;
    this.f_MAX := 255;
    this.f_delta := 20;
END ColorsView__initFields;
PROCEDURE ColorsView__init_0__p*(this: ColorsView);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorsView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorsView__init_0__p;
PROCEDURE ColorsView__new_0__p*(): Object;
  VAR this: ColorsView;
BEGIN
    ColorsView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorsView__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorsView__new_0__p;
PROCEDURE (VAR this: ColorsViewDesc) m_getColorNode_4__pOIII_rO*(l_document: Object; l_redIndex: INTEGER; l_greenIndex: INTEGER; l_blueIndex: INTEGER): Object, EXTENSIBLE;
  VAR
    l_hexColorStringBuffer: Object;
    l_colorNode: Object;
BEGIN
        l_hexColorStringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_redIndex < this.f_HEXRADIX) THEN
            jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, jgetf_ZERO__cCommonPhoneStrings(this.f_commonPhoneStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, Integer__s_toString_2__hII(l_redIndex, ColorsView__uget_HEXRADIX(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_greenIndex < this.f_HEXRADIX) THEN
            jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, jgetf_ZERO__cCommonPhoneStrings(this.f_commonPhoneStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, Integer__s_toString_2__hII(l_greenIndex, ColorsView__uget_HEXRADIX(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_blueIndex < this.f_HEXRADIX) THEN
            jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, jgetf_ZERO__cCommonPhoneStrings(this.f_commonPhoneStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, Integer__s_toString_2__hII(l_blueIndex, ColorsView__uget_HEXRADIX(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_colorNode := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_NAME__cColorData(ColorData__s_getInstance_0__h()), jm_toString_0__h__cStringMaker(l_hexColorStringBuffer));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_colorNode;
    RETURN NIL;
END m_getColorNode_4__pOIII_rO;
PROCEDURE (VAR this: ColorsViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_blackNode: Object;
    l_hexColorStringBuffer: Object;
    l_colorNode: Object;
    l_index: INTEGER;
    l_whiteNode: Object;
    l_redIndex: INTEGER;
    l_greenIndex: INTEGER;
    l_blueIndex: INTEGER;
BEGIN
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_NAME__cColorsData(ColorsData__s_getInstance_0__h()), jr_str("RGB Colors In Hex"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_blackNode := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_NAME__cColorData(ColorData__s_getInstance_0__h()), jr_str("000000"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, l_blackNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < this.f_MAX) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_hexColorStringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index < this.f_HEXRADIX) THEN
                jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, jgetf_ZERO__cCommonPhoneStrings(this.f_commonPhoneStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, Integer__s_toString_2__hII(l_index, ColorsView__uget_HEXRADIX(this.jself)));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index < this.f_HEXRADIX) THEN
                jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, jgetf_ZERO__cCommonPhoneStrings(this.f_commonPhoneStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, Integer__s_toString_2__hII(l_index, ColorsView__uget_HEXRADIX(this.jself)));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index < this.f_HEXRADIX) THEN
                jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, jgetf_ZERO__cCommonPhoneStrings(this.f_commonPhoneStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_hexColorStringBuffer, Integer__s_toString_2__hII(l_index, ColorsView__uget_HEXRADIX(this.jself)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_colorNode := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_NAME__cColorData(ColorData__s_getInstance_0__h()), jm_toString_0__h__cStringMaker(l_hexColorStringBuffer));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, l_colorNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := (l_index + this.f_delta);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_whiteNode := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_NAME__cColorData(ColorData__s_getInstance_0__h()), jr_str("FFFFFF"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, l_whiteNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_blueIndex := jr_idiv(this.f_MAX, 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_blueIndex < this.f_MAX) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_greenIndex := 0;
        WHILE (l_greenIndex < jr_idiv(this.f_MAX, 2)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                l_redIndex := 0;
        WHILE (l_redIndex < jr_idiv(this.f_MAX, 2)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                    jm_appendChild_1__hO__cNode(l_node, ColorsView__u_getColorNode_4__hOIII(this.jself, l_document, l_redIndex, l_greenIndex, l_blueIndex));
                    IF jr_exc # NIL THEN RETURN NIL END;
            l_redIndex := (l_redIndex + this.f_delta);
            IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            l_greenIndex := (l_greenIndex + this.f_delta);
            IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_blueIndex := (l_blueIndex + this.f_delta);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_redIndex := jr_idiv(this.f_MAX, 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_redIndex < this.f_MAX) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_greenIndex := 0;
        WHILE (l_greenIndex < jr_idiv(this.f_MAX, 2)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                l_blueIndex := 0;
        WHILE (l_blueIndex < jr_idiv(this.f_MAX, 2)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                    jm_appendChild_1__hO__cNode(l_node, ColorsView__u_getColorNode_4__hOIII(this.jself, l_document, l_redIndex, l_greenIndex, l_blueIndex));
                    IF jr_exc # NIL THEN RETURN NIL END;
            l_blueIndex := (l_blueIndex + this.f_delta);
            IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            l_greenIndex := (l_greenIndex + this.f_delta);
            IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_redIndex := (l_redIndex + this.f_delta);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_greenIndex := jr_idiv(this.f_MAX, 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_greenIndex < this.f_MAX) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_redIndex := 0;
        WHILE (l_redIndex < jr_idiv(this.f_MAX, 2)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                l_blueIndex := 0;
        WHILE (l_blueIndex < jr_idiv(this.f_MAX, 2)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                    jm_appendChild_1__hO__cNode(l_node, ColorsView__u_getColorNode_4__hOIII(this.jself, l_document, l_redIndex, l_greenIndex, l_blueIndex));
                    IF jr_exc # NIL THEN RETURN NIL END;
            l_blueIndex := (l_blueIndex + this.f_delta);
            IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            l_redIndex := (l_redIndex + this.f_delta);
            IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_greenIndex := (l_greenIndex + this.f_delta);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_greenIndex := 0;
        WHILE (l_greenIndex < this.f_MAX) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_redIndex := 0;
        WHILE (l_redIndex < this.f_MAX) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                l_blueIndex := 0;
        WHILE (l_blueIndex < this.f_MAX) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                    jm_appendChild_1__hO__cNode(l_node, ColorsView__u_getColorNode_4__hOIII(this.jself, l_document, l_redIndex, l_greenIndex, l_blueIndex));
                    IF jr_exc # NIL THEN RETURN NIL END;
            l_blueIndex := (l_blueIndex + (2 * this.f_delta));
            IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            l_redIndex := (l_redIndex + (2 * this.f_delta));
            IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_greenIndex := (l_greenIndex + (2 * this.f_delta));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;


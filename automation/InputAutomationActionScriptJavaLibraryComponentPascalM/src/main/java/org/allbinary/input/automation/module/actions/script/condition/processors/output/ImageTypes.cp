(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.actions.script.condition.processors.output*)

(*jclass ImageTypes extends Object*)
TYPE
  ImageTypes* = POINTER TO ImageTypesDesc;
  ImageTypesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_vector*: Object;
  END;
VAR
  ImageTypes__sinit: BOOLEAN;
PROCEDURE ImageTypes__clinit*();
BEGIN
    IF ImageTypes__sinit THEN RETURN END;
    ImageTypes__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageTypes__clinit;
PROCEDURE ImageTypes__initFields*(this: ImageTypes);
BEGIN
    this.f_vector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageTypes__initFields;
PROCEDURE ImageTypes__init_0__p*(this: ImageTypes);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageTypes__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageTypes__init_0__p;
PROCEDURE ImageTypes__new_0__p*(): Object;
  VAR this: ImageTypes;
BEGIN
    ImageTypes__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageTypes__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageTypes__new_0__p;
PROCEDURE ImageTypes__init_1__pO*(this: ImageTypes; l_node: Object);
  VAR
    l_nodeList: Object;
    l_childNode: Object;
    l_nextImageTypeString: Object;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageTypes__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_nodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_childNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), ImageActionScriptOutputData__sget_TYPE()) = 0) THEN
                l_nextImageTypeString := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(ImageTypes__u_getVector_0__h(this), InputImageType__s_getInstance_1__hT(l_nextImageTypeString));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(Exception__new_1__hT(jr_str("ImageTypes Unknown Node")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END ImageTypes__init_1__pO;
PROCEDURE ImageTypes__new_1__pO*(l_node: Object): Object;
  VAR this: ImageTypes;
BEGIN
    ImageTypes__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageTypes__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageTypes__new_1__pO;
PROCEDURE ImageTypes__s_valueOf_1__pAO*(l_anyType: JObjArray): Object;
  VAR
    l_imageTypes: Object;
    l_imageType: Object;
    l_index: INTEGER;
BEGIN
    ImageTypes__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_imageTypes := ImageTypes__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_anyType)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_imageType := InputImageType__s_getInstance_1__hT(jcast_String(l_anyType.a[l_index]));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(jm_getVector_0__h__cImageTypes(l_imageTypes), l_imageType);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_imageTypes;
    RETURN NIL;
END ImageTypes__s_valueOf_1__pAO;
PROCEDURE (VAR this: ImageTypesDesc) m_getVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_vector;
    RETURN NIL;
END m_getVector_0__p_rO;
PROCEDURE (VAR this: ImageTypesDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_newNode: Object;
    l_size: INTEGER;
    l_imageType: Object;
    l_index: INTEGER;
BEGIN
        l_newNode := jm_createElement_1__hT__cDocument(l_document, ImageActionScriptOutputData__sget_TYPES());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_imageType := jcast_InputImageType(jm_get_1__hI__cBasicArrayList(this.f_vector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_newNode, ModDomHelper__s_createTextNode_3__hOTT(l_document, ImageActionScriptOutputData__sget_TYPE(), jm_getName_0__h__cInputImageType(l_imageType)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newNode;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: ImageTypesDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_size: INTEGER;
    l_imageType: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("ImageTypes: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_imageType := jcast_InputImageType(jm_get_1__hI__cBasicArrayList(this.f_vector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cInputImageType(l_imageType));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index < (l_size - 1)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(", "));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;


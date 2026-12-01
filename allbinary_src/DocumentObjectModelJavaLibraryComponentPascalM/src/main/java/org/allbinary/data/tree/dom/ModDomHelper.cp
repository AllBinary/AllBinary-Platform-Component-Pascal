(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass ModDomHelper extends Object*)
TYPE
  ModDomHelper* = POINTER TO ModDomHelperDesc;
  ModDomHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ModDomHelper__sinit: BOOLEAN;
PROCEDURE ModDomHelper__clinit*();
BEGIN
    IF ModDomHelper__sinit THEN RETURN END;
    ModDomHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ModDomHelper__clinit;
PROCEDURE ModDomHelper__initFields*(this: ModDomHelper);
BEGIN
END ModDomHelper__initFields;
PROCEDURE ModDomHelper__init_0__p*(this: ModDomHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ModDomHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ModDomHelper__init_0__p;
PROCEDURE ModDomHelper__new_0__p*(): Object;
  VAR this: ModDomHelper;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ModDomHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ModDomHelper__new_0__p;
PROCEDURE ModDomHelper__s_createTextNode_3__pOTT*(l_document: Object; l_name: Object; l_text: Object): Object;
  VAR
    l_newValueNode: Object;
    l_newValueTextNode: Object;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_newValueNode := jm_createElement_1__hT__cDocument(l_document, l_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newValueTextNode := jm_createTextNode_1__hT__cDocument(l_document, l_text);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_newValueNode, l_newValueTextNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newValueNode;
    RETURN NIL;
END ModDomHelper__s_createTextNode_3__pOTT;
PROCEDURE ModDomHelper__s_createValueNode_2__pOT*(l_document: Object; l_text: Object): Object;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createTextNode_3__hOTT(l_document, DomData__sget_VALUE(), l_text);
    RETURN NIL;
END ModDomHelper__s_createValueNode_2__pOT;
PROCEDURE ModDomHelper__s_createNameNode_2__pOT*(l_document: Object; l_text: Object): Object;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createTextNode_3__hOTT(l_document, DomData__sget_NAME(), l_text);
    RETURN NIL;
END ModDomHelper__s_createNameNode_2__pOT;
PROCEDURE ModDomHelper__s_createIndexNode_2__pOI*(l_document: Object; l_index: INTEGER): Object;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createTextNode_3__hOTT(l_document, DomData__sget_INDEX(), jm_toString_0__h__cInteger(Integer__new_1__hI(l_index)));
    RETURN NIL;
END ModDomHelper__s_createIndexNode_2__pOI;
PROCEDURE ModDomHelper__s_createNameValueNodes_4__pOTTT*(l_document: Object; l_elementName: Object; l_nameText: Object; l_valueText: Object): Object;
  VAR
    l_newNode: Object;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_newNode := jm_createElement_1__hT__cDocument(l_document, l_elementName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_newNode, ModDomHelper__s_createNameNode_2__hOT(l_document, l_nameText));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_newNode, ModDomHelper__s_createValueNode_2__hOT(l_document, l_valueText));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newNode;
    RETURN NIL;
END ModDomHelper__s_createNameValueNodes_4__pOTTT;
PROCEDURE ModDomHelper__s_createNameValueNodes_3__pOTT*(l_document: Object; l_elementNameAndNameText: Object; l_valueText: Object): Object;
  VAR
    l_newNode: Object;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_newNode := ModDomHelper__s_createNameValueNodes_4__hOTTT(l_document, l_elementNameAndNameText, l_elementNameAndNameText, l_valueText);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newNode;
    RETURN NIL;
END ModDomHelper__s_createNameValueNodes_3__pOTT;
PROCEDURE ModDomHelper__s_createNameValueIndexNodes_4__pOTIT*(l_document: Object; l_elementNameAndNameText: Object; l_index: INTEGER; l_valueText: Object): Object;
  VAR
    l_newNode: Object;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_newNode := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, l_elementNameAndNameText, l_valueText);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_newNode, ModDomHelper__s_createIndexNode_2__hOI(l_document, l_index));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newNode;
    RETURN NIL;
END ModDomHelper__s_createNameValueIndexNodes_4__pOTIT;
PROCEDURE ModDomHelper__s_createNameValueNodes_3__pOTO*(l_document: Object; l_rootNode: Object; l_hashMap: Object): Object;
  VAR
    l_node: Object;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_createElement_1__hT__cDocument(l_document, l_rootNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createNameValueNodes_3__hOOO(l_document, l_node, l_hashMap);
    RETURN NIL;
END ModDomHelper__s_createNameValueNodes_3__pOTO;
PROCEDURE ModDomHelper__s_createNameValueNodes_3__pOOO*(l_document: Object; l_node: Object; l_hashMap: Object): Object;
  VAR
    l_stringUtil: Object;
    l_keySet: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_objectKey: Object;
    l_name: Object;
    l_anyType: Object;
    l_value: Object;
    l_i: INTEGER;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keySet := jm_keySet_0__h__cHashMap(l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keyArray := jm_toArray_0__h__cSet(l_keySet);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_keyArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_objectKey := l_keyArray.a[l_i];
            l_name := jcast_String(l_objectKey);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_anyType := jm_get_1__hO__cHashMap(l_hashMap, l_objectKey);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_anyType = NIL) THEN
                l_value := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, l_name, l_value));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_String(l_anyType) THEN
                l_value := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(l_anyType));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, l_name, l_value));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_HashMap(l_anyType) THEN
                jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, l_name, l_hashMap));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("HashMap value is the wrong instance and is: "), ClassUtil__s_viewAll_2__hOT(l_anyType, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h())))));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END ModDomHelper__s_createNameValueNodes_3__pOOO;
PROCEDURE ModDomHelper__s_createNameValueNodes_4__pOTTO*(l_document: Object; l_rootNodeName: Object; l_duplicateNodeName: Object; l_valueVector: Object): Object;
  VAR
    l_stringUtil: Object;
    l_node: Object;
    l_size: INTEGER;
    l_value: Object;
    l_i: INTEGER;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_createElement_1__hT__cDocument(l_document, l_rootNodeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_valueVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hI__cBasicArrayList(l_valueVector, l_i)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, l_duplicateNodeName, l_value));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END ModDomHelper__s_createNameValueNodes_4__pOTTO;
PROCEDURE ModDomHelper__s_createNameValueIndexNodes_4__pOTTO*(l_document: Object; l_rootNodeName: Object; l_duplicateNodeName: Object; l_valueVector: Object): Object;
  VAR
    l_stringUtil: Object;
    l_node: Object;
    l_size: INTEGER;
    l_value: Object;
    l_index: INTEGER;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_createElement_1__hT__cDocument(l_document, l_rootNodeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_valueVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hI__cBasicArrayList(l_valueVector, l_index)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueIndexNodes_4__hOTIT(l_document, l_duplicateNodeName, l_index, l_value));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END ModDomHelper__s_createNameValueIndexNodes_4__pOTTO;
PROCEDURE ModDomHelper__s_createNodeWithValueNodes_3__pOTO*(l_document: Object; l_rootNode: Object; l_hashMap: Object): Object;
  VAR
    l_node: Object;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_createElement_1__hT__cDocument(l_document, l_rootNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createNodeWithValueNodes_3__hOOO(l_document, l_node, l_hashMap);
    RETURN NIL;
END ModDomHelper__s_createNodeWithValueNodes_3__pOTO;
PROCEDURE ModDomHelper__s_createNodeWithValueNodes_3__pOOO*(l_document: Object; l_node: Object; l_hashMap: Object): Object;
  VAR
    l_stringUtil: Object;
    l_keySet: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_name: Object;
    l_anyType: Object;
    l_value: Object;
    l_i: INTEGER;
BEGIN
    ModDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keySet := jm_keySet_0__h__cHashMap(l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keyArray := jm_toArray_0__h__cSet(l_keySet);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_keyArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_name := jcast_String(l_keyArray.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_anyType := jm_get_1__hT__cHashMap(l_hashMap, l_name);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(l_anyType));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createTextNode_3__hOTT(l_document, l_name, l_value));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END ModDomHelper__s_createNodeWithValueNodes_3__pOOO;


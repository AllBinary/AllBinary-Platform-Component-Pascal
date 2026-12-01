(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass DomNodeHelper extends Object*)
TYPE
  DomNodeHelper* = POINTER TO DomNodeHelperDesc;
  DomNodeHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DomNodeHelper__sinit: BOOLEAN;
PROCEDURE DomNodeHelper__clinit*();
BEGIN
    IF DomNodeHelper__sinit THEN RETURN END;
    DomNodeHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DomNodeHelper__clinit;
PROCEDURE DomNodeHelper__initFields*(this: DomNodeHelper);
BEGIN
END DomNodeHelper__initFields;
PROCEDURE DomNodeHelper__init_0__p*(this: DomNodeHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DomNodeHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DomNodeHelper__init_0__p;
PROCEDURE DomNodeHelper__new_0__p*(): Object;
  VAR this: DomNodeHelper;
BEGIN
    DomNodeHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DomNodeHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DomNodeHelper__new_0__p;
PROCEDURE DomNodeHelper__s_getFirstChildElement_1__pO*(l_parentNode: Object): Object;
  VAR
    l_node: Object;
    l_nodeList: Object;
    l_index: INTEGER;
BEGIN
    DomNodeHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_getFirstChild_0__h__cNode(l_parentNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_node # NIL) & (jm_getNodeType_0__h__cNode(l_node) # Node__sget_ELEMENT_NODE())) THEN
            l_nodeList := jm_getChildNodes_0__h__cNode(l_parentNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            LOOP
                IF ~((l_index < jm_getLength_0__h__cNodeList(l_nodeList))) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_node := jm_item_1__hI__cNodeList(l_nodeList, l_index);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (jm_getNodeType_0__h__cNode(l_node) = 1) THEN
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END DomNodeHelper__s_getFirstChildElement_1__pO;
PROCEDURE DomNodeHelper__s_getTextNodeValue_1__pO*(l_node: Object): Object;
  VAR
    l_nodeTextNode: Object;
BEGIN
    DomNodeHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_nodeTextNode := jm_getFirstChild_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_nodeTextNode # NIL) THEN
            RETURN jm_getNodeValue_0__h__cNode(l_nodeTextNode);
        ELSE
            RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END DomNodeHelper__s_getTextNodeValue_1__pO;
PROCEDURE DomNodeHelper__s_getTextNodeValue_2__pTO*(l_nodeName: Object; l_nodeList: Object): Object;
  VAR
    l_node: Object;
BEGIN
    DomNodeHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_node := DomSearchHelper__s_getNode_2__hTO(l_nodeName, l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DomNodeHelper__s_getTextNodeValue_1__hO(l_node);
    RETURN NIL;
END DomNodeHelper__s_getTextNodeValue_2__pTO;
PROCEDURE DomNodeHelper__s_getTextNodesValue_1__pO*(l_node: Object): Object;
  VAR
    l_stringBuffer: Object;
    l_nodeList: Object;
    l_nodeTextNode: Object;
    l_index: INTEGER;
BEGIN
    DomNodeHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nodeTextNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_getNodeType_0__h__cNode(l_nodeTextNode) = Node__sget_TEXT_NODE()) THEN
                IF (l_nodeTextNode # NIL) THEN
                    jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getNodeValue_0__h__cNode(l_nodeTextNode));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END DomNodeHelper__s_getTextNodesValue_1__pO;


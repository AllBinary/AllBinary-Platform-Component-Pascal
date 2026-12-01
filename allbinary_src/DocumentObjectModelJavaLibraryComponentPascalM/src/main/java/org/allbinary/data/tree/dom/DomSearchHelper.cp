(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass DomSearchHelper extends Object*)
TYPE
  DomSearchHelper* = POINTER TO DomSearchHelperDesc;
  DomSearchHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DomSearchHelper__sinit: BOOLEAN;
PROCEDURE DomSearchHelper__clinit*();
BEGIN
    IF DomSearchHelper__sinit THEN RETURN END;
    DomSearchHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DomSearchHelper__clinit;
PROCEDURE DomSearchHelper__initFields*(this: DomSearchHelper);
BEGIN
END DomSearchHelper__initFields;
PROCEDURE DomSearchHelper__init_0__p*(this: DomSearchHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DomSearchHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DomSearchHelper__init_0__p;
PROCEDURE DomSearchHelper__new_0__p*(): Object;
  VAR this: DomSearchHelper;
BEGIN
    DomSearchHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DomSearchHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DomSearchHelper__new_0__p;
PROCEDURE DomSearchHelper__s_getNodeNoThrow_2__pTO*(l_nodeName: Object; l_nodeList: Object): Object;
  VAR
    l_numberOfNodes: INTEGER;
    l_node: Object;
    l_index: INTEGER;
BEGIN
    DomSearchHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_numberOfNodes := jm_getLength_0__h__cNodeList(l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_numberOfNodes) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_node := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_node), l_nodeName) = 0) THEN
                RETURN l_node;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NIL;
    RETURN NIL;
END DomSearchHelper__s_getNodeNoThrow_2__pTO;
PROCEDURE DomSearchHelper__s_getNode_2__pTO*(l_nodeName: Object; l_nodeList: Object): Object;
  VAR
    l_node: Object;
BEGIN
    DomSearchHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_node := DomSearchHelper__s_getNodeNoThrow_2__hTO(l_nodeName, l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_node # NIL) THEN
            RETURN l_node;
        ELSE
            jr_throw(Exception__new_1__hT(jr_concat(l_nodeName, jr_str(" Node Not Found in search"))));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END DomSearchHelper__s_getNode_2__pTO;
PROCEDURE DomSearchHelper__s_getChildNodeList_2__pTO*(l_nodeName: Object; l_nodeList: Object): Object;
  VAR
    l_node: Object;
BEGIN
    DomSearchHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_node := DomSearchHelper__s_getNode_2__hTO(l_nodeName, l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getChildNodes_0__h__cNode(l_node);
    RETURN NIL;
END DomSearchHelper__s_getChildNodeList_2__pTO;
PROCEDURE DomSearchHelper__s_getAllNodes_2__pTO*(l_nodeName: Object; l_nodeList: Object): Object;
  VAR
    l_vector: Object;
BEGIN
    DomSearchHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := DomSearchHelper__s_getAllNodesNoThrow_2__hTO(l_nodeName, l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_vector = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_concat(l_nodeName, jr_str(" Node Not Found in search"))));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            RETURN l_vector;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END DomSearchHelper__s_getAllNodes_2__pTO;
PROCEDURE DomSearchHelper__s_getAllNodesNoThrow_2__pTO*(l_nodeName: Object; l_nodeList: Object): Object;
  VAR
    l_nodeVector: Object;
    l_numberOfNodes: INTEGER;
    l_node: Object;
    l_index: INTEGER;
BEGIN
    DomSearchHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_nodeVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_numberOfNodes := jm_getLength_0__h__cNodeList(l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_numberOfNodes) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_node := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_node), l_nodeName) = 0) THEN
                jm_add_1__hO__cBasicArrayList(l_nodeVector, l_node);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_nodeVector;
    RETURN NIL;
END DomSearchHelper__s_getAllNodesNoThrow_2__pTO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass DomNodeListHelper extends Object*)
TYPE
  DomNodeListHelper* = POINTER TO DomNodeListHelperDesc;
  DomNodeListHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DomNodeListHelper__sinit: BOOLEAN;
PROCEDURE DomNodeListHelper__clinit*();
BEGIN
    IF DomNodeListHelper__sinit THEN RETURN END;
    DomNodeListHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DomNodeListHelper__clinit;
PROCEDURE DomNodeListHelper__initFields*(this: DomNodeListHelper);
BEGIN
END DomNodeListHelper__initFields;
PROCEDURE DomNodeListHelper__init_0__p*(this: DomNodeListHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DomNodeListHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DomNodeListHelper__init_0__p;
PROCEDURE DomNodeListHelper__new_0__p*(): Object;
  VAR this: DomNodeListHelper;
BEGIN
    DomNodeListHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DomNodeListHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DomNodeListHelper__new_0__p;
PROCEDURE DomNodeListHelper__s_getVector_1__pO*(l_nodeList: Object): Object;
  VAR
    l_vector: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
    DomNodeListHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_getLength_0__h__cNodeList(l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_vector, DomNodeHelper__s_getTextNodeValue_1__hU(jm_item_1__hI__cNodeList(l_nodeList, l_index)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END DomNodeListHelper__s_getVector_1__pO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.dom*)

(*jclass DomHelper extends Object*)
TYPE
  DomHelper* = POINTER TO DomHelperDesc;
  DomHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  DomHelper__sinit: BOOLEAN;
  DomHelper__sv_instance*: Object;
PROCEDURE DomHelper__sget_instance*(): Object; BEGIN DomHelper__clinit(); RETURN DomHelper__sv_instance END DomHelper__sget_instance;
PROCEDURE DomHelper__sset_instance*(v: Object): Object; BEGIN DomHelper__clinit(); DomHelper__sv_instance := v; RETURN v END DomHelper__sset_instance;
PROCEDURE DomHelper__clinit*();
BEGIN
    IF DomHelper__sinit THEN RETURN END;
    DomHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DomHelper__sv_instance := DomHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DomHelper__clinit;
PROCEDURE DomHelper__initFields*(this: DomHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DomHelper__initFields;
PROCEDURE DomHelper__s_getInstance_0__p*(): Object;
BEGIN
    DomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DomHelper__sget_instance();
    RETURN NIL;
END DomHelper__s_getInstance_0__p;
PROCEDURE DomHelper__init_0__p*(this: DomHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DomHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DomHelper__init_0__p;
PROCEDURE DomHelper__new_0__p*(): Object;
  VAR this: DomHelper;
BEGIN
    DomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DomHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DomHelper__new_0__p;
PROCEDURE (VAR this: DomHelperDesc) m_createDocument_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_factory: Object;
    l_builder: Object;
    l_document: Object;
    l_e: Object;
    jres_N70674: Object;
    jexc_N70674: Object;
    jtbrk_N70674: BOOLEAN;
    jtcont_N70674: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70674();
  BEGIN
            l_factory := DocumentBuilderFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_builder := jm_newDocumentBuilder_0__h__cDocumentBuilderFactory(l_factory);
            IF jr_exc # NIL THEN RETURN END;
            l_document := jm_newDocument_0__h__cDocumentBuilder(l_builder);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_document; jret := TRUE; RETURN;
  END jtry_N70674;
BEGIN
        jtbrk_N70674 := FALSE; jtcont_N70674 := FALSE; jres_N70674 := NIL;
        jtry_N70674(); jres_N70674 := jr_takeExc();
        IF jres_N70674 # NIL THEN
            jexc_N70674 := jr_excObj(jres_N70674);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70674) THEN
                l_e := jexc_N70674;
            RETURN NIL;
            ELSE
                jr_throw(jres_N70674);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_createDocument_0__p_rO;
PROCEDURE (VAR this: DomHelperDesc) m_createDocument_1__pO_rO*(l_xmlFile: Object): Object, EXTENSIBLE;
  VAR
    l_factory: Object;
    l_builder: Object;
    l_document: Object;
    l_e: Object;
    jres_N70894: Object;
    jexc_N70894: Object;
    jtbrk_N70894: BOOLEAN;
    jtcont_N70894: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70894();
  BEGIN
            l_factory := DocumentBuilderFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_builder := jm_newDocumentBuilder_0__h__cDocumentBuilderFactory(l_factory);
            IF jr_exc # NIL THEN RETURN END;
            l_document := jm_parse_1__hO__cDocumentBuilder(l_builder, l_xmlFile);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_document; jret := TRUE; RETURN;
  END jtry_N70894;
BEGIN
        jtbrk_N70894 := FALSE; jtcont_N70894 := FALSE; jres_N70894 := NIL;
        jtry_N70894(); jres_N70894 := jr_takeExc();
        IF jres_N70894 # NIL THEN
            jexc_N70894 := jr_excObj(jres_N70894);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70894) THEN
                l_e := jexc_N70894;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70894);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_createDocument_1__pO_rO;
PROCEDURE (VAR this: DomHelperDesc) m_toString_1__pO_rT*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_domSource: Object;
    l_byteArrayOutputStream: Object;
    l_streamResult: Object;
    l_copyTransformerFactory: Object;
    l_copyTransformer: Object;
    l_e: Object;
    jres_N71161: Object;
    jexc_N71161: Object;
    jtbrk_N71161: BOOLEAN;
    jtcont_N71161: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71161();
  BEGIN
            l_domSource := DOMSource__new_1__hO(l_document);
            IF jr_exc # NIL THEN RETURN END;
            l_byteArrayOutputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_streamResult := StreamResult__new_1__hO(l_byteArrayOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            l_copyTransformerFactory := TransformerFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_copyTransformer := jm_newTransformer_0__h__cTransformerFactory(l_copyTransformerFactory);
            IF jr_exc # NIL THEN RETURN END;
            jm_transform_2__hOO__cTransformer(l_copyTransformer, l_domSource, l_streamResult);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cByteArrayOutputStream(l_byteArrayOutputStream); jret := TRUE; RETURN;
  END jtry_N71161;
BEGIN
        jtbrk_N71161 := FALSE; jtcont_N71161 := FALSE; jres_N71161 := NIL;
        jtry_N71161(); jres_N71161 := jr_takeExc();
        IF jres_N71161 # NIL THEN
            jexc_N71161 := jr_excObj(jres_N71161);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71161) THEN
                l_e := jexc_N71161;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71161);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toString_1__pO_rT;
PROCEDURE (VAR this: DomHelperDesc) m_save_2__pOO_rV*(l_file: Object; l_document: Object), EXTENSIBLE;
  VAR
    l_copyTransformerFactory: Object;
    l_copyTransformer: Object;
    l_domSource: Object;
    l_streamResult: Object;
    l_e: Object;
    jres_N71560: Object;
    jexc_N71560: Object;
    jtbrk_N71560: BOOLEAN;
    jtcont_N71560: BOOLEAN;
  PROCEDURE jtry_N71560();
  BEGIN
            l_copyTransformerFactory := TransformerFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_copyTransformer := jm_newTransformer_0__h__cTransformerFactory(l_copyTransformerFactory);
            IF jr_exc # NIL THEN RETURN END;
            l_domSource := DOMSource__new_1__hO(l_document);
            IF jr_exc # NIL THEN RETURN END;
            jm_createNewFile_0__h__cFile(l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_streamResult := StreamResult__new_1__hO(l_file);
            IF jr_exc # NIL THEN RETURN END;
            jm_transform_2__hOO__cTransformer(l_copyTransformer, l_domSource, l_streamResult);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71560;
BEGIN
        jtbrk_N71560 := FALSE; jtcont_N71560 := FALSE; jres_N71560 := NIL;
        jtry_N71560(); jres_N71560 := jr_takeExc();
        IF jres_N71560 # NIL THEN
            jexc_N71560 := jr_excObj(jres_N71560);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71560) THEN
                l_e := jexc_N71560;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71560);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_save_2__pOO_rV;
PROCEDURE (VAR this: DomHelperDesc) m_getChildNodeList_2__pTO_rO*(l_nodeName: Object; l_nodeList: Object): Object, EXTENSIBLE;
  VAR
    l_numberOfNodes: INTEGER;
    l_node: Object;
    l_index: INTEGER;
BEGIN
        l_numberOfNodes := jm_getLength_0__h__cNodeList(l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_numberOfNodes) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_node := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_node), l_nodeName) = 0) THEN
                RETURN jm_getChildNodes_0__h__cNode(l_node);
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_concat(l_nodeName, jr_str(" Node Not Found"))));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getChildNodeList_2__pTO_rO;
PROCEDURE (VAR this: DomHelperDesc) m_getChildrenWithoutTextNodes_2__pTO_rO*(l_nodeName: Object; l_nodeList: Object): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_childNodeList: Object;
    l_numberOfChildren: INTEGER;
    l_node: Object;
    l_index: INTEGER;
BEGIN
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_childNodeList := DomHelper__u_getChildNodeList_2__hTO(this.jself, l_nodeName, l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_numberOfChildren := jm_getLength_0__h__cNodeList(l_childNodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_numberOfChildren) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_node := jm_item_1__hI__cNodeList(l_childNodeList, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_getNodeType_0__h__cNode(l_node) # Node__sget_TEXT_NODE()) THEN
                jm_add_1__hO__cBasicArrayList(l_list, l_node);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_list;
    RETURN NIL;
END m_getChildrenWithoutTextNodes_2__pTO_rO;
PROCEDURE (VAR this: DomHelperDesc) m_getWithoutTextNodes_1__pO_rO*(l_nodeList: Object): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_numberOfChildren: INTEGER;
    l_node: Object;
    l_index: INTEGER;
BEGIN
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_numberOfChildren := jm_getLength_0__h__cNodeList(l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_numberOfChildren) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_node := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_getNodeType_0__h__cNode(l_node) # Node__sget_TEXT_NODE()) THEN
                jm_add_1__hO__cBasicArrayList(l_list, l_node);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_list;
    RETURN NIL;
END m_getWithoutTextNodes_1__pO_rO;
PROCEDURE (VAR this: DomHelperDesc) m_searchNodeList_2__pTO_rO*(l_nodeName: Object; l_nodeList: Object): Object, EXTENSIBLE;
  VAR
    l_numberOfNodes: INTEGER;
    l_node: Object;
    l_index: INTEGER;
BEGIN
        l_numberOfNodes := jm_getLength_0__h__cNodeList(l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_numberOfNodes) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_node := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("NodeName: "), jr_strO(jm_getNodeName_0__h__cNode(l_node))), this.jself, jr_str("searchNodeList"));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_node), l_nodeName) = 0) THEN
                RETURN l_node;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_concat(l_nodeName, jr_str(" Node Not Found in search"))));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_searchNodeList_2__pTO_rO;
PROCEDURE (VAR this: DomHelperDesc) m_searchNodeList_2__pTO_rO*(l_nodeName: Object; l_nodeList: Object): Object, EXTENSIBLE;
  VAR
    l_numberOfNodes: INTEGER;
    l_node: Object;
    l_index: INTEGER;
BEGIN
        l_numberOfNodes := jm_size_0__h__cBasicArrayList(l_nodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_numberOfNodes) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_node := jcast_Node(jm_get_1__hI__cBasicArrayList(l_nodeList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("NodeName: "), jr_strO(jm_getNodeName_0__h__cNode(l_node))), this.jself, jr_str("searchNodeList"));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_node), l_nodeName) = 0) THEN
                RETURN l_node;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_concat(l_nodeName, jr_str(" Node Not Found in search"))));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_searchNodeList_2__pTO_rO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info.dom*)

(*jclass TransformInfoPropertiesDocument extends Object*)
TYPE
  TransformInfoPropertiesDocument* = POINTER TO TransformInfoPropertiesDocumentDesc;
  TransformInfoPropertiesDocumentDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_document*: Object;
  END;
VAR
  TransformInfoPropertiesDocument__sinit: BOOLEAN;
PROCEDURE TransformInfoPropertiesDocument__clinit*();
BEGIN
    IF TransformInfoPropertiesDocument__sinit THEN RETURN END;
    TransformInfoPropertiesDocument__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoPropertiesDocument__clinit;
PROCEDURE TransformInfoPropertiesDocument__initFields*(this: TransformInfoPropertiesDocument);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoPropertiesDocument__initFields;
PROCEDURE TransformInfoPropertiesDocument__init_1__pT*(this: TransformInfoPropertiesDocument; l_filePath: Object);
  VAR
    l_xmlFile: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoPropertiesDocument__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_xmlFile := AbFile__s_createAbFile_1__hT(l_filePath);
        IF jr_exc # NIL THEN RETURN END;
        this.f_document := DomDocumentFileHelper__s_createDocument_1__hO(l_xmlFile);
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoPropertiesDocument__init_1__pT;
PROCEDURE TransformInfoPropertiesDocument__new_1__pT*(l_filePath: Object): Object;
  VAR this: TransformInfoPropertiesDocument;
BEGIN
    TransformInfoPropertiesDocument__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoPropertiesDocument__init_1__pT(this, l_filePath);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoPropertiesDocument__new_1__pT;
PROCEDURE (VAR this: TransformInfoPropertiesDocumentDesc) m_toTransformInfoPropertiesHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_transformInfoPropertiesHashMap: Object;
    l_transformInfosNode: Object;
    l_transformInfosChildNodeList: Object;
    l_transformInfoNodeVector: Object;
    l_size: INTEGER;
    l_node: Object;
    l_transformInfoProperties: Object;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N73443: Object;
    jexc_N73443: Object;
    jtbrk_N73443: BOOLEAN;
    jtcont_N73443: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73443();
  BEGIN
            l_transformInfoPropertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfosNode := jm_item_1__hI(jm_getElementsByTagName_1__hT__cDocument(this.f_document, jgetf_NAME__cTransformInfosData(TransformInfosData__s_getInstance_0__h())), 0);
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfosChildNodeList := jm_getChildNodes_0__h__cNode(l_transformInfosNode);
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfoNodeVector := DomSearchHelper__s_getAllNodes_2__hTO(jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), l_transformInfosChildNodeList);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Size: "), jr_strI(jm_size_0__h__cBasicArrayList(l_transformInfoNodeVector))), this.jself, jr_str("toTransformInfoPropertiesHashMap()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_transformInfoNodeVector);
            IF jr_exc # NIL THEN RETURN END;
            
            
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_node := jcast_Node(jm_get_1__hI__cBasicArrayList(l_transformInfoNodeVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_transformInfoProperties := jm_getInstance_1__hO__cTransformInfoPropertiesFactory(TransformInfoPropertiesFactory__s_getInstance_0__h(), l_node);
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTO__cHashMap(l_transformInfoPropertiesHashMap, jm_getName_0__h__cTransformInfoProperties(l_transformInfoProperties), l_transformInfoProperties);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_transformInfoPropertiesHashMap; jret := TRUE; RETURN;
  END jtry_N73443;
BEGIN
        jtbrk_N73443 := FALSE; jtcont_N73443 := FALSE; jres_N73443 := NIL;
        jtry_N73443(); jres_N73443 := jr_takeExc();
        IF jres_N73443 # NIL THEN
            jexc_N73443 := jr_excObj(jres_N73443);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73443) THEN
                l_e := jexc_N73443;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("toTransformInfoPropertiesHashMap()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73443);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toTransformInfoPropertiesHashMap_0__p_rO;


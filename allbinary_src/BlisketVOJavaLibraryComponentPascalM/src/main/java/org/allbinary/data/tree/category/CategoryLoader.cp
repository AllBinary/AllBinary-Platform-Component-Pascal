(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.category*)

(*jclass CategoryLoader extends CategoryModifierTree implements CategoryLoaderInterface*)
TYPE
  CategoryLoader* = POINTER TO CategoryLoaderDesc;
  CategoryLoaderDesc* = EXTENSIBLE RECORD (CategoryModifierTreeDesc)
    f_logUtil*: Object;
  END;
VAR
  CategoryLoader__sinit: BOOLEAN;
PROCEDURE CategoryLoader__clinit*();
BEGIN
    IF CategoryLoader__sinit THEN RETURN END;
    CategoryLoader__sinit := TRUE;
    CategoryModifierTree__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryLoader__clinit;
PROCEDURE CategoryLoader__initFields*(this: CategoryLoader);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryLoader__initFields;
PROCEDURE CategoryLoader__init_1__pO*(this: CategoryLoader; l_categoryFactoryInterface: Object);
BEGIN
        CategoryModifierTree__init_1__hO(this, l_categoryFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        CategoryLoader__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jr_str("CategoryLoader(CategoryFactoryInterface categoryFactoryInterface)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END CategoryLoader__init_1__pO;
PROCEDURE CategoryLoader__new_1__pO*(l_categoryFactoryInterface: Object): Object;
  VAR this: CategoryLoader;
BEGIN
    CategoryLoader__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryLoader__init_1__pO(this, l_categoryFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryLoader__new_1__pO;
PROCEDURE (VAR this: CategoryLoaderDesc) m_getDoc_1__pO_rO*(l_categoryInterface: Object): Object, EXTENSIBLE;
  VAR
    l_rootAbFile: Object;
    l_fileAbPath: Object;
    l_cryptFileReader: Object;
    l_document: Object;
    l_e2: Object;
    l_e: Object;
    jres_N73957: Object;
    jexc_N73957: Object;
    jtbrk_N73957: BOOLEAN;
    jtcont_N73957: BOOLEAN;
    jres_N74589: Object;
    jexc_N74589: Object;
    jtbrk_N74589: BOOLEAN;
    jtcont_N74589: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE ^ jtry_N73957();
  PROCEDURE ^ jtry_N74589();
  PROCEDURE jtry_N73957();
  BEGIN
            IF (jm_getPath_1__hO__cCategoryPropertiesInterface(jm_getProperties_0__h__cCategoryInterface(l_categoryInterface), jm_getHierarchy_0__h__cCategoryInterface(l_categoryInterface)) # NIL) THEN
                IF (jm_getLevel_0__h__cCategoryHierarchyInterface(jm_getHierarchy_0__h__cCategoryInterface(l_categoryInterface)) = 1) THEN
                    l_rootAbFile := AbFile__s_createAbFileFromAbPath_1__hO(jm_getRootFilePath_0__h__cCategoryInterface(l_categoryInterface));
                    IF jr_exc # NIL THEN RETURN END;
                    IF (~jm_isDirectory_0__h__cAbFile(l_rootAbFile)) THEN
                        jm_mkdirs_0__h__cAbFile(l_rootAbFile);
                        IF jr_exc # NIL THEN RETURN END;
                        IF (~jm_isDirectory_0__h__cAbFile(l_rootAbFile)) THEN
                            jr_throw(Exception__new_1__hT(jr_str("Could Not Create Directory")));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        CategoryLoader__u_save_1__hO(this.jself, l_categoryInterface);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_fileAbPath := jm_getFilePath_0__h__cCategoryInterface(l_categoryInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_cryptFileReader := CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cCategoryData(CategoryData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cCategoryData(CategoryData__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                l_document := DomDocumentHelper__s_create_1__hT(jm_get_1__hO__cCryptFileReader(l_cryptFileReader, l_fileAbPath));
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_document; jret := TRUE; RETURN;
            ELSE
                jr_throw(Exception__new_1__hT(jr_str("Null Category")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73957;
  PROCEDURE jtry_N74589();
  BEGIN
                    jm_log_0__h__cCategoryInterface(l_categoryInterface);
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N74589;
BEGIN
        jtbrk_N73957 := FALSE; jtcont_N73957 := FALSE; jres_N73957 := NIL;
        jtry_N73957(); jres_N73957 := jr_takeExc();
        IF jres_N73957 # NIL THEN
            jexc_N73957 := jr_excObj(jres_N73957);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73957) THEN
                l_e := jexc_N73957;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jtbrk_N74589 := FALSE; jtcont_N74589 := FALSE; jres_N74589 := NIL;
                jtry_N74589(); jres_N74589 := jr_takeExc();
                IF jres_N74589 # NIL THEN
                    jexc_N74589 := jr_excObj(jres_N74589);
                    IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74589) THEN
                        l_e2 := jexc_N74589;
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Could Not Log Category"), this.jself, jr_str("getDoc"), l_e);
                    IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                        jr_throw(jres_N74589);
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getDoc"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73957);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getDoc_1__pO_rO;
PROCEDURE (VAR this: CategoryLoaderDesc) m_get_1__pO_rO*(l_categoryInterface: Object): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_categoryNode: Object;
    l_e: Object;
    jres_N74846: Object;
    jexc_N74846: Object;
    jtbrk_N74846: BOOLEAN;
    jtcont_N74846: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74846();
  BEGIN
            l_document := CategoryLoader__u_getDoc_1__hO(this.jself, l_categoryInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_categoryNode := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()), jm_getChildNodes_0__h__cDocument(l_document));
            IF jr_exc # NIL THEN RETURN END;
            jretv := CategoryLoader__u_addProperties_2__hOU(this.jself, l_categoryInterface, jm_getChildNodes_0__h__cNode(l_categoryNode)); jret := TRUE; RETURN;
  END jtry_N74846;
BEGIN
        jtbrk_N74846 := FALSE; jtcont_N74846 := FALSE; jres_N74846 := NIL;
        jtry_N74846(); jres_N74846 := jr_takeExc();
        IF jres_N74846 # NIL THEN
            jexc_N74846 := jr_excObj(jres_N74846);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74846) THEN
                l_e := jexc_N74846;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N74846);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_1__pO_rO;
PROCEDURE (VAR this: CategoryLoaderDesc) m_get_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_categoryNode: Object;
    l_loadedCategoryInterface: Object;
    l_e: Object;
    jres_N75267: Object;
    jexc_N75267: Object;
    jtbrk_N75267: BOOLEAN;
    jtcont_N75267: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75267();
  BEGIN
            l_categoryNode := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()), jm_getChildNodes_0__h__cDocument(l_document));
            IF jr_exc # NIL THEN RETURN END;
            l_loadedCategoryInterface := jm_getRootInstanceFromNode_1__hO__cCategoryFactoryInterface(this.f_categoryFactoryInterface, l_categoryNode);
            IF jr_exc # NIL THEN RETURN END;
            jretv := CategoryLoader__u_addProperties_2__hOU(this.jself, l_loadedCategoryInterface, jm_getChildNodes_0__h__cNode(l_categoryNode)); jret := TRUE; RETURN;
  END jtry_N75267;
BEGIN
        jtbrk_N75267 := FALSE; jtcont_N75267 := FALSE; jres_N75267 := NIL;
        jtry_N75267(); jres_N75267 := jr_takeExc();
        IF jres_N75267 # NIL THEN
            jexc_N75267 := jr_excObj(jres_N75267);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75267) THEN
                l_e := jexc_N75267;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N75267);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_1__pO_rO;
PROCEDURE (VAR this: CategoryLoaderDesc) m_getAll_1__pO_rO*(l_categoryInterface: Object): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_e: Object;
    jres_N75696: Object;
    jexc_N75696: Object;
    jtbrk_N75696: BOOLEAN;
    jtcont_N75696: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75696();
  BEGIN
            l_document := CategoryLoader__u_getDoc_1__hO(this.jself, l_categoryInterface);
            IF jr_exc # NIL THEN RETURN END;
            jretv := CategoryLoader__u_getAll_1__hO(this.jself, l_document); jret := TRUE; RETURN;
  END jtry_N75696;
BEGIN
        jtbrk_N75696 := FALSE; jtcont_N75696 := FALSE; jres_N75696 := NIL;
        jtry_N75696(); jres_N75696 := jr_takeExc();
        IF jres_N75696 # NIL THEN
            jexc_N75696 := jr_excObj(jres_N75696);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75696) THEN
                l_e := jexc_N75696;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N75696);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getAll_1__pO_rO;
PROCEDURE (VAR this: CategoryLoaderDesc) m_getAll_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_categoryNode: Object;
    l_loadedCategoryInterface: Object;
    l_e: Object;
    jres_N76015: Object;
    jexc_N76015: Object;
    jtbrk_N76015: BOOLEAN;
    jtcont_N76015: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76015();
  BEGIN
            l_categoryNode := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()), jm_getChildNodes_0__h__cDocument(l_document));
            IF jr_exc # NIL THEN RETURN END;
            l_loadedCategoryInterface := jm_getRootInstanceFromNode_1__hO__cCategoryFactoryInterface(this.f_categoryFactoryInterface, l_categoryNode);
            IF jr_exc # NIL THEN RETURN END;
            jretv := CategoryLoader__u_addProperties_2__hOU(this.jself, l_loadedCategoryInterface, jm_getChildNodes_0__h__cNode(l_categoryNode)); jret := TRUE; RETURN;
  END jtry_N76015;
BEGIN
        jtbrk_N76015 := FALSE; jtcont_N76015 := FALSE; jres_N76015 := NIL;
        jtry_N76015(); jres_N76015 := jr_takeExc();
        IF jres_N76015 # NIL THEN
            jexc_N76015 := jr_excObj(jres_N76015);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76015) THEN
                l_e := jexc_N76015;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N76015);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getAll_1__pO_rO;
PROCEDURE (VAR this: CategoryLoaderDesc) m_getAll_2__pOO_rO*(l_parentCategoryInterface: Object; l_categoryNodeList: Object): Object, EXTENSIBLE;
  VAR
    l_categoryNode: Object;
    l_categoryInterface: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N76444: Object;
    jexc_N76444: Object;
    jtbrk_N76444: BOOLEAN;
    jtcont_N76444: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76444();
  BEGIN
            IF (l_categoryNodeList # NIL) THEN
                l_index := 0;
                WHILE (l_index < jm_getLength_0__h__cNodeList(l_categoryNodeList)) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_categoryNode := jm_item_1__hI__cNodeList(l_categoryNodeList, l_index);
                    IF jr_exc # NIL THEN RETURN END;
                    IF ((l_categoryNode # NIL) & (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_categoryNode), jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h())) = 0)) THEN
                        l_categoryInterface := jcast_CategoryInterface(jm_getInstance_3__hUOO__cCategoryFactoryInterface(this.f_categoryFactoryInterface, jm_getRoot_0__h__cCategoryHierarchyInterface(jm_getHierarchy_0__h__cCategoryInterface(l_parentCategoryInterface)), l_parentCategoryInterface, l_categoryNode));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_addChild_1__hO__cCategoryInterface(l_parentCategoryInterface, l_categoryInterface);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_parentCategoryInterface; jret := TRUE; RETURN;
  END jtry_N76444;
BEGIN
        jtbrk_N76444 := FALSE; jtcont_N76444 := FALSE; jres_N76444 := NIL;
        jtry_N76444(); jres_N76444 := jr_takeExc();
        IF jres_N76444 # NIL THEN
            jexc_N76444 := jr_excObj(jres_N76444);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76444) THEN
                l_e := jexc_N76444;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N76444);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getAll_2__pOO_rO;
PROCEDURE (VAR this: CategoryLoaderDesc) m_addProperties_2__pOO_rO*(l_loadedCategoryInterface: Object; l_categoryNodeList: Object): Object, EXTENSIBLE;
  VAR
    l_categoryNode: Object;
    l_categoryPropertiesInterface: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N77100: Object;
    jexc_N77100: Object;
    jtbrk_N77100: BOOLEAN;
    jtcont_N77100: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77100();
  BEGIN
            IF (l_categoryNodeList # NIL) THEN
                l_index := 0;
                WHILE (l_index < jm_getLength_0__h__cNodeList(l_categoryNodeList)) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_categoryNode := jm_item_1__hI__cNodeList(l_categoryNodeList, l_index);
                    IF jr_exc # NIL THEN RETURN END;
                    IF ((l_categoryNode # NIL) & (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_categoryNode), jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h())) = 0)) THEN
                        l_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(CategoryProperties__new_1__hO(l_categoryNode));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_addChildProperty_1__hO__cCategoryInterface(l_loadedCategoryInterface, l_categoryPropertiesInterface);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_loadedCategoryInterface; jret := TRUE; RETURN;
  END jtry_N77100;
BEGIN
        jtbrk_N77100 := FALSE; jtcont_N77100 := FALSE; jres_N77100 := NIL;
        jtry_N77100(); jres_N77100 := jr_takeExc();
        IF jres_N77100 # NIL THEN
            jexc_N77100 := jr_excObj(jres_N77100);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77100) THEN
                l_e := jexc_N77100;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N77100);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_addProperties_2__pOO_rO;


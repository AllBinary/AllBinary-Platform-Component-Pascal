(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.store.theme*)

(*jclass StoreThemeCategoryFactory extends Object implements CategoryFactoryInterface*)
TYPE
  StoreThemeCategoryFactory* = POINTER TO StoreThemeCategoryFactoryDesc;
  StoreThemeCategoryFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_transformInfoInterface*: Object;
  END;
VAR
  StoreThemeCategoryFactory__sinit: BOOLEAN;
PROCEDURE StoreThemeCategoryFactory__clinit*();
BEGIN
    IF StoreThemeCategoryFactory__sinit THEN RETURN END;
    StoreThemeCategoryFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategoryFactory__clinit;
PROCEDURE StoreThemeCategoryFactory__initFields*(this: StoreThemeCategoryFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategoryFactory__initFields;
PROCEDURE StoreThemeCategoryFactory__init_1__pO*(this: StoreThemeCategoryFactory; l_transformInfoInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreThemeCategoryFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jr_str("StoreCategoryFactory(TransformInfoInterface transformInfoInterface)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
END StoreThemeCategoryFactory__init_1__pO;
PROCEDURE StoreThemeCategoryFactory__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: StoreThemeCategoryFactory;
BEGIN
    StoreThemeCategoryFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreThemeCategoryFactory__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreThemeCategoryFactory__new_1__pO;
PROCEDURE (VAR this: StoreThemeCategoryFactoryDesc) m_getRootInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N73108: Object;
    jexc_N73108: Object;
    jtbrk_N73108: BOOLEAN;
    jtcont_N73108: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73108();
  BEGIN
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(RootStoreThemeCategoryPropertiesFactory__new_1__hO(this.f_transformInfoInterface));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(StoreThemeCategory__new_3__hOOI(this.f_transformInfoInterface, l_categoryPropertiesFactoryInterface, 0)); jret := TRUE; RETURN;
  END jtry_N73108;
BEGIN
        jtbrk_N73108 := FALSE; jtcont_N73108 := FALSE; jres_N73108 := NIL;
        jtry_N73108(); jres_N73108 := jr_takeExc();
        IF jres_N73108 # NIL THEN
            jexc_N73108 := jr_excObj(jres_N73108);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73108) THEN
                l_e := jexc_N73108;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getRootInstance()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73108);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getRootInstance_0__p_rO;
PROCEDURE (VAR this: StoreThemeCategoryFactoryDesc) m_getRootInstance_1__pO_rO*(l_categoryAbPath: Object): Object, EXTENSIBLE;
  VAR
    l_level: INTEGER;
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N73432: Object;
    jexc_N73432: Object;
    jtbrk_N73432: BOOLEAN;
    jtcont_N73432: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73432();
  BEGIN
            l_level := CategoryUtil__s_getPathLevel_1__hO(l_categoryAbPath);
            IF jr_exc # NIL THEN RETURN END;
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(RootStoreThemeCategoryPropertiesFactory__new_2__hOO(this.f_transformInfoInterface, l_categoryAbPath));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(StoreThemeCategory__new_3__hOOI(this.f_transformInfoInterface, l_categoryPropertiesFactoryInterface, l_level)); jret := TRUE; RETURN;
  END jtry_N73432;
BEGIN
        jtbrk_N73432 := FALSE; jtcont_N73432 := FALSE; jres_N73432 := NIL;
        jtry_N73432(); jres_N73432 := jr_takeExc();
        IF jres_N73432 # NIL THEN
            jexc_N73432 := jr_excObj(jres_N73432);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73432) THEN
                l_e := jexc_N73432;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getRootInstance(String)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73432);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getRootInstance_1__pO_rO;
PROCEDURE (VAR this: StoreThemeCategoryFactoryDesc) m_getRootInstanceFromNode_1__pO_rO*(l_node: Object): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_categoryPath: Object;
    l_level: INTEGER;
    l_e: Object;
    jres_N73838: Object;
    jexc_N73838: Object;
    jtbrk_N73838: BOOLEAN;
    jtcont_N73838: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73838();
  BEGIN
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(RootStoreThemeCategoryPropertiesFactory__new_2__hOO(this.f_transformInfoInterface, l_node));
            IF jr_exc # NIL THEN RETURN END;
            l_categoryPath := AbPath__new_2__hTT(CategoryUtil__s_getNameFromNode_1__hO(l_node), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_level := CategoryUtil__s_getPathLevel_1__hO(l_categoryPath);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(StoreThemeCategory__new_4__hOOOI(this.f_transformInfoInterface, l_node, l_categoryPropertiesFactoryInterface, l_level)); jret := TRUE; RETURN;
  END jtry_N73838;
BEGIN
        jtbrk_N73838 := FALSE; jtcont_N73838 := FALSE; jres_N73838 := NIL;
        jtry_N73838(); jres_N73838 := jr_takeExc();
        IF jres_N73838 # NIL THEN
            jexc_N73838 := jr_excObj(jres_N73838);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73838) THEN
                l_e := jexc_N73838;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getRootInstance(node)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73838);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getRootInstanceFromNode_1__pO_rO;
PROCEDURE (VAR this: StoreThemeCategoryFactoryDesc) m_getInstance_2__pTI_rO*(l_categoryPath: Object; l_level: INTEGER): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N74341: Object;
    jexc_N74341: Object;
    jtbrk_N74341: BOOLEAN;
    jtcont_N74341: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74341();
  BEGIN
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(CategoryPropertiesFactory__new_1__hT(l_categoryPath));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(StoreThemeCategory__new_3__hOOI(this.f_transformInfoInterface, l_categoryPropertiesFactoryInterface, l_level)); jret := TRUE; RETURN;
  END jtry_N74341;
BEGIN
        jtbrk_N74341 := FALSE; jtcont_N74341 := FALSE; jres_N74341 := NIL;
        jtry_N74341(); jres_N74341 := jr_takeExc();
        IF jres_N74341 # NIL THEN
            jexc_N74341 := jr_excObj(jres_N74341);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74341) THEN
                l_e := jexc_N74341;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(String, int)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N74341);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pTI_rO;
PROCEDURE (VAR this: StoreThemeCategoryFactoryDesc) m_getInstance_3__pOOT_rO*(l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryPath: Object): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N74699: Object;
    jexc_N74699: Object;
    jtbrk_N74699: BOOLEAN;
    jtcont_N74699: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74699();
  BEGIN
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(CategoryPropertiesFactory__new_1__hT(l_categoryPath));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(StoreThemeCategory__new_4__hOOOO(this.f_transformInfoInterface, l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesFactoryInterface)); jret := TRUE; RETURN;
  END jtry_N74699;
BEGIN
        jtbrk_N74699 := FALSE; jtcont_N74699 := FALSE; jres_N74699 := NIL;
        jtry_N74699(); jres_N74699 := jr_takeExc();
        IF jres_N74699 # NIL THEN
            jexc_N74699 := jr_excObj(jres_N74699);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74699) THEN
                l_e := jexc_N74699;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(StoreThemeCategoryFactory__uget_commonStrings(this.jself)), this.jself, jr_str("getInstance(CategoryInterface, CategoryInterface , String, int)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N74699);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOOT_rO;
PROCEDURE (VAR this: StoreThemeCategoryFactoryDesc) m_getInstance_2__pOI_rO*(l_node: Object; l_level: INTEGER): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N75083: Object;
    jexc_N75083: Object;
    jtbrk_N75083: BOOLEAN;
    jtcont_N75083: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75083();
  BEGIN
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(CategoryPropertiesFactory__new_1__hO(l_node));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(StoreThemeCategory__new_3__hOOI(this.f_transformInfoInterface, l_categoryPropertiesFactoryInterface, l_level)); jret := TRUE; RETURN;
  END jtry_N75083;
BEGIN
        jtbrk_N75083 := FALSE; jtcont_N75083 := FALSE; jres_N75083 := NIL;
        jtry_N75083(); jres_N75083 := jr_takeExc();
        IF jres_N75083 # NIL THEN
            jexc_N75083 := jr_excObj(jres_N75083);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75083) THEN
                l_e := jexc_N75083;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(Node, int)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N75083);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOI_rO;
PROCEDURE (VAR this: StoreThemeCategoryFactoryDesc) m_getInstance_3__pOOO_rO*(l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_node: Object): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N75437: Object;
    jexc_N75437: Object;
    jtbrk_N75437: BOOLEAN;
    jtcont_N75437: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75437();
  BEGIN
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(CategoryPropertiesFactory__new_1__hO(l_node));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(StoreThemeCategory__new_4__hOOOO(this.f_transformInfoInterface, l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesFactoryInterface)); jret := TRUE; RETURN;
  END jtry_N75437;
BEGIN
        jtbrk_N75437 := FALSE; jtcont_N75437 := FALSE; jres_N75437 := NIL;
        jtry_N75437(); jres_N75437 := jr_takeExc();
        IF jres_N75437 # NIL THEN
            jexc_N75437 := jr_excObj(jres_N75437);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75437) THEN
                l_e := jexc_N75437;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(StoreThemeCategoryFactory__uget_commonStrings(this.jself)), this.jself, jr_str("getInstance(CategoryInterface, CategoryInterface, Node, int)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N75437);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;
PROCEDURE (VAR this: StoreThemeCategoryFactoryDesc) m_getInstance_2__pOI_rO*(l_categoryPropertiesHashMap: Object; l_level: INTEGER): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N75817: Object;
    jexc_N75817: Object;
    jtbrk_N75817: BOOLEAN;
    jtcont_N75817: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75817();
  BEGIN
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(CategoryPropertiesFactory__new_1__hO(l_categoryPropertiesHashMap));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(StoreThemeCategory__new_3__hOOI(this.f_transformInfoInterface, l_categoryPropertiesFactoryInterface, l_level)); jret := TRUE; RETURN;
  END jtry_N75817;
BEGIN
        jtbrk_N75817 := FALSE; jtcont_N75817 := FALSE; jres_N75817 := NIL;
        jtry_N75817(); jres_N75817 := jr_takeExc();
        IF jres_N75817 # NIL THEN
            jexc_N75817 := jr_excObj(jres_N75817);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75817) THEN
                l_e := jexc_N75817;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(HashMap)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N75817);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOI_rO;
PROCEDURE (VAR this: StoreThemeCategoryFactoryDesc) m_getInstance_3__pOOO_rO*(l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryPropertiesHashMap: Object): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N76175: Object;
    jexc_N76175: Object;
    jtbrk_N76175: BOOLEAN;
    jtcont_N76175: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76175();
  BEGIN
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(CategoryPropertiesFactory__new_1__hO(l_categoryPropertiesHashMap));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(StoreThemeCategory__new_4__hOOOO(this.f_transformInfoInterface, l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesFactoryInterface)); jret := TRUE; RETURN;
  END jtry_N76175;
BEGIN
        jtbrk_N76175 := FALSE; jtcont_N76175 := FALSE; jres_N76175 := NIL;
        jtry_N76175(); jres_N76175 := jr_takeExc();
        IF jres_N76175 # NIL THEN
            jexc_N76175 := jr_excObj(jres_N76175);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76175) THEN
                l_e := jexc_N76175;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(StoreThemeCategoryFactory__uget_commonStrings(this.jself)), this.jself, jr_str("getInstance(CategoryInterface, CategoryInterface, HashMap)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N76175);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;


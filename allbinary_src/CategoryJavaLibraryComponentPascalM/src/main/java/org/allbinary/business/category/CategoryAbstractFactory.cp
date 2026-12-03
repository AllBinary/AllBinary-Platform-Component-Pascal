(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category*)

(*jclass CategoryAbstractFactory extends Object implements CategoryFactoryInterface*)
TYPE
  CategoryAbstractFactory* = POINTER TO CategoryAbstractFactoryDesc;
  CategoryAbstractFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  CategoryAbstractFactory__sinit: BOOLEAN;
PROCEDURE CategoryAbstractFactory__clinit*();
BEGIN
    IF CategoryAbstractFactory__sinit THEN RETURN END;
    CategoryAbstractFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryAbstractFactory__clinit;
PROCEDURE CategoryAbstractFactory__initFields*(this: CategoryAbstractFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryAbstractFactory__initFields;
PROCEDURE CategoryAbstractFactory__init_0__p*(this: CategoryAbstractFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryAbstractFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CategoryAbstractFactory__init_0__p;
PROCEDURE CategoryAbstractFactory__new_0__p*(): Object;
  VAR this: CategoryAbstractFactory;
BEGIN
    CategoryAbstractFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryAbstractFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryAbstractFactory__new_0__p;
PROCEDURE (VAR this: CategoryAbstractFactoryDesc) m_getRootInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRootInstance_0__p_rO;
PROCEDURE (VAR this: CategoryAbstractFactoryDesc) m_getRootInstance_1__pO_rO*(l_categoryAbPath: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRootInstance_1__pO_rO;
PROCEDURE (VAR this: CategoryAbstractFactoryDesc) m_getRootInstanceFromNode_1__pO_rO*(l_node: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRootInstanceFromNode_1__pO_rO;
PROCEDURE (VAR this: CategoryAbstractFactoryDesc) m_getInstance_1__pT_rO*(l_categoryName: Object): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N72359: Object;
    jexc_N72359: Object;
    jtbrk_N72359: BOOLEAN;
    jtcont_N72359: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72359();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(String)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(CategoryPropertiesFactory__new_1__hT(l_categoryName));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(Category__new_1__hO(l_categoryPropertiesFactoryInterface)); jret := TRUE; RETURN;
  END jtry_N72359;
BEGIN
        jtbrk_N72359 := FALSE; jtcont_N72359 := FALSE; jres_N72359 := NIL;
        jtry_N72359(); jres_N72359 := jr_takeExc();
        IF jres_N72359 # NIL THEN
            jexc_N72359 := jr_excObj(jres_N72359);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72359) THEN
                l_e := jexc_N72359;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(String, int)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72359);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_1__pT_rO;
PROCEDURE (VAR this: CategoryAbstractFactoryDesc) m_getInstance_3__pOOT_rO*(l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryName: Object): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N72799: Object;
    jexc_N72799: Object;
    jtbrk_N72799: BOOLEAN;
    jtcont_N72799: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72799();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(CategoryInterface, CategoryInterface, String)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(CategoryPropertiesFactory__new_1__hT(l_categoryName));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(Category__new_3__hOOO(l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesFactoryInterface)); jret := TRUE; RETURN;
  END jtry_N72799;
BEGIN
        jtbrk_N72799 := FALSE; jtcont_N72799 := FALSE; jres_N72799 := NIL;
        jtry_N72799(); jres_N72799 := jr_takeExc();
        IF jres_N72799 # NIL THEN
            jexc_N72799 := jr_excObj(jres_N72799);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72799) THEN
                l_e := jexc_N72799;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(CategoryInterface, CategoryInterface , String, int)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72799);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOOT_rO;
PROCEDURE (VAR this: CategoryAbstractFactoryDesc) m_getInstance_1__pO_rO*(l_node: Object): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N73289: Object;
    jexc_N73289: Object;
    jtbrk_N73289: BOOLEAN;
    jtcont_N73289: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73289();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(Node)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(CategoryPropertiesFactory__new_1__hO(l_node));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(Category__new_1__hO(l_categoryPropertiesFactoryInterface)); jret := TRUE; RETURN;
  END jtry_N73289;
BEGIN
        jtbrk_N73289 := FALSE; jtcont_N73289 := FALSE; jres_N73289 := NIL;
        jtry_N73289(); jres_N73289 := jr_takeExc();
        IF jres_N73289 # NIL THEN
            jexc_N73289 := jr_excObj(jres_N73289);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73289) THEN
                l_e := jexc_N73289;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(Node, int)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73289);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_1__pO_rO;
PROCEDURE (VAR this: CategoryAbstractFactoryDesc) m_getInstance_3__pOOO_rO*(l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_node: Object): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N73725: Object;
    jexc_N73725: Object;
    jtbrk_N73725: BOOLEAN;
    jtcont_N73725: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73725();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(CategoryInterface, CategoryInterface, Node)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(CategoryPropertiesFactory__new_1__hO(l_node));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(Category__new_3__hOOO(l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesFactoryInterface)); jret := TRUE; RETURN;
  END jtry_N73725;
BEGIN
        jtbrk_N73725 := FALSE; jtcont_N73725 := FALSE; jres_N73725 := NIL;
        jtry_N73725(); jres_N73725 := jr_takeExc();
        IF jres_N73725 # NIL THEN
            jexc_N73725 := jr_excObj(jres_N73725);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73725) THEN
                l_e := jexc_N73725;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(CategoryAbstractFactory__uget_commonStrings(this.jself)), this.jself, jr_str("getInstance(CategoryInterface, CategoryInterface, Node, int)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73725);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;
PROCEDURE (VAR this: CategoryAbstractFactoryDesc) m_getInstance_3__pOOO_rO*(l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryPropertiesHashMap: Object): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N74212: Object;
    jexc_N74212: Object;
    jtbrk_N74212: BOOLEAN;
    jtcont_N74212: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74212();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(CategoryInterface, CategoryInterface, HashMap)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(CategoryPropertiesFactory__new_1__hO(l_categoryPropertiesHashMap));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(Category__new_3__hOOO(l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesFactoryInterface)); jret := TRUE; RETURN;
  END jtry_N74212;
BEGIN
        jtbrk_N74212 := FALSE; jtcont_N74212 := FALSE; jres_N74212 := NIL;
        jtry_N74212(); jres_N74212 := jr_takeExc();
        IF jres_N74212 # NIL THEN
            jexc_N74212 := jr_excObj(jres_N74212);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74212) THEN
                l_e := jexc_N74212;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(CategoryAbstractFactory__uget_commonStrings(this.jself)), this.jself, jr_str("getInstance(CategoryInterface, CategoryInterface, HashMap)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N74212);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;


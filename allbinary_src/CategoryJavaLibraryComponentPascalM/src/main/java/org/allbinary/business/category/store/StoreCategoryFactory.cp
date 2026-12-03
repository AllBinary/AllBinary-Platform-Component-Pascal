(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.store*)

(*jclass StoreCategoryFactory extends CategoryAbstractFactory implements CategoryFactoryInterface*)
TYPE
  StoreCategoryFactory* = POINTER TO StoreCategoryFactoryDesc;
  StoreCategoryFactoryDesc* = EXTENSIBLE RECORD (CategoryAbstractFactoryDesc)
    f_logUtil*: Object;
    f_transformInfoInterface*: Object;
  END;
VAR
  StoreCategoryFactory__sinit: BOOLEAN;
PROCEDURE StoreCategoryFactory__clinit*();
BEGIN
    IF StoreCategoryFactory__sinit THEN RETURN END;
    StoreCategoryFactory__sinit := TRUE;
    CategoryAbstractFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreCategoryFactory__clinit;
PROCEDURE StoreCategoryFactory__initFields*(this: StoreCategoryFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreCategoryFactory__initFields;
PROCEDURE StoreCategoryFactory__init_1__pO*(this: StoreCategoryFactory; l_transformInfoInterface: Object);
BEGIN
    CategoryAbstractFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreCategoryFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jr_str("StoreCategoryFactory(TransformInfoInterface transformInfoInterface)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
END StoreCategoryFactory__init_1__pO;
PROCEDURE StoreCategoryFactory__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: StoreCategoryFactory;
BEGIN
    StoreCategoryFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreCategoryFactory__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreCategoryFactory__new_1__pO;
PROCEDURE (VAR this: StoreCategoryFactoryDesc) m_getRootInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N72853: Object;
    jexc_N72853: Object;
    jtbrk_N72853: BOOLEAN;
    jtcont_N72853: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72853();
  BEGIN
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(RootStoreCategoryPropertiesFactory__new_1__hO(this.f_transformInfoInterface));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(Category__new_1__hO(l_categoryPropertiesFactoryInterface)); jret := TRUE; RETURN;
  END jtry_N72853;
BEGIN
        jtbrk_N72853 := FALSE; jtcont_N72853 := FALSE; jres_N72853 := NIL;
        jtry_N72853(); jres_N72853 := jr_takeExc();
        IF jres_N72853 # NIL THEN
            jexc_N72853 := jr_excObj(jres_N72853);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72853) THEN
                l_e := jexc_N72853;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(String, int)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72853);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getRootInstance_0__p_rO;
PROCEDURE (VAR this: StoreCategoryFactoryDesc) m_getRootInstance_1__pO_rO*(l_categoryPath: Object): Object, EXTENSIBLE;
  VAR
    l_level: INTEGER;
    l_categoryPropertiesFactoryInterface: Object;
    l_e: Object;
    jres_N73162: Object;
    jexc_N73162: Object;
    jtbrk_N73162: BOOLEAN;
    jtcont_N73162: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73162();
  BEGIN
            l_level := CategoryUtil__s_getPathLevel_1__hO(l_categoryPath);
            IF jr_exc # NIL THEN RETURN END;
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(RootStoreCategoryPropertiesFactory__new_2__hOO(this.f_transformInfoInterface, l_categoryPath));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(Category__new_2__hOI(l_categoryPropertiesFactoryInterface, l_level)); jret := TRUE; RETURN;
  END jtry_N73162;
BEGIN
        jtbrk_N73162 := FALSE; jtcont_N73162 := FALSE; jres_N73162 := NIL;
        jtry_N73162(); jres_N73162 := jr_takeExc();
        IF jres_N73162 # NIL THEN
            jexc_N73162 := jr_excObj(jres_N73162);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73162) THEN
                l_e := jexc_N73162;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(StoreCategoryFactory__uget_commonStrings(this.jself)), this.jself, jr_str("getInstance(String, int)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73162);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getRootInstance_1__pO_rO;
PROCEDURE (VAR this: StoreCategoryFactoryDesc) m_getRootInstanceFromNode_1__pO_rO*(l_node: Object): Object, EXTENSIBLE;
  VAR
    l_categoryPropertiesFactoryInterface: Object;
    l_categoryPath: Object;
    l_level: INTEGER;
    l_e: Object;
    jres_N73554: Object;
    jexc_N73554: Object;
    jtbrk_N73554: BOOLEAN;
    jtcont_N73554: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73554();
  BEGIN
            l_categoryPropertiesFactoryInterface := jcast_CategoryPropertiesFactoryInterface(RootStoreCategoryPropertiesFactory__new_2__hOO(this.f_transformInfoInterface, l_node));
            IF jr_exc # NIL THEN RETURN END;
            l_categoryPath := AbPath__new_2__hTT(CategoryUtil__s_getNameFromNode_1__hO(l_node), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_level := CategoryUtil__s_getPathLevel_1__hO(l_categoryPath);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_CategoryInterface(Category__new_2__hOI(l_categoryPropertiesFactoryInterface, l_level)); jret := TRUE; RETURN;
  END jtry_N73554;
BEGIN
        jtbrk_N73554 := FALSE; jtcont_N73554 := FALSE; jres_N73554 := NIL;
        jtry_N73554(); jres_N73554 := jr_takeExc();
        IF jres_N73554 # NIL THEN
            jexc_N73554 := jr_excObj(jres_N73554);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73554) THEN
                l_e := jexc_N73554;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstance(String, int)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73554);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getRootInstanceFromNode_1__pO_rO;


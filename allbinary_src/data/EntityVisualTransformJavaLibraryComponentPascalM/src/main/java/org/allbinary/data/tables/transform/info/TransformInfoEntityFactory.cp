(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.transform.info*)

(*jclass TransformInfoEntityFactory extends Object*)
TYPE
  TransformInfoEntityFactory* = POINTER TO TransformInfoEntityFactoryDesc;
  TransformInfoEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TransformInfoEntityFactory__sinit: BOOLEAN;
PROCEDURE TransformInfoEntityFactory__clinit*();
BEGIN
    IF TransformInfoEntityFactory__sinit THEN RETURN END;
    TransformInfoEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoEntityFactory__clinit;
PROCEDURE TransformInfoEntityFactory__initFields*(this: TransformInfoEntityFactory);
BEGIN
END TransformInfoEntityFactory__initFields;
PROCEDURE TransformInfoEntityFactory__init_0__p*(this: TransformInfoEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoEntityFactory__init_0__p;
PROCEDURE TransformInfoEntityFactory__new_0__p*(): Object;
  VAR this: TransformInfoEntityFactory;
BEGIN
    TransformInfoEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoEntityFactory__new_0__p;
PROCEDURE TransformInfoEntityFactory__s_getInstance_3__pOOO*(l_transformInfoObjectConfigGeneratorFactoryInterface: Object; l_transformInfoObjectConfigAndManipulatorFactoryInterface: Object; l_transformInfoFactoryInterface: Object): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N71923: Object;
    jexc_N71923: Object;
    jtbrk_N71923: BOOLEAN;
    jtcont_N71923: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71923();
  BEGIN
            jretv := TransformInfoEntity__new_3__hOOO(l_transformInfoObjectConfigGeneratorFactoryInterface, l_transformInfoObjectConfigAndManipulatorFactoryInterface, l_transformInfoFactoryInterface); jret := TRUE; RETURN;
  END jtry_N71923;
BEGIN
    TransformInfoEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71923 := FALSE; jtcont_N71923 := FALSE; jres_N71923 := NIL;
        jtry_N71923(); jres_N71923 := jr_takeExc();
        IF jres_N71923 # NIL THEN
            jexc_N71923 := jr_excObj(jres_N71923);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71923) THEN
                l_e := jexc_N71923;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("TransformInfoEntityFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71923);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END TransformInfoEntityFactory__s_getInstance_3__pOOO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info.objectConfig*)

(*jclass TransformInfoObjectConfigNoManipulationFactory extends Object*)
TYPE
  TransformInfoObjectConfigNoManipulationFactory* = POINTER TO TransformInfoObjectConfigNoManipulationFactoryDesc;
  TransformInfoObjectConfigNoManipulationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformInfoObjectConfigNoManipulationFactory__sinit: BOOLEAN;
  TransformInfoObjectConfigNoManipulationFactory__sv_instance*: Object;
PROCEDURE TransformInfoObjectConfigNoManipulationFactory__sget_instance*(): Object; BEGIN TransformInfoObjectConfigNoManipulationFactory__clinit(); RETURN TransformInfoObjectConfigNoManipulationFactory__sv_instance END TransformInfoObjectConfigNoManipulationFactory__sget_instance;
PROCEDURE TransformInfoObjectConfigNoManipulationFactory__sset_instance*(v: Object): Object; BEGIN TransformInfoObjectConfigNoManipulationFactory__clinit(); TransformInfoObjectConfigNoManipulationFactory__sv_instance := v; RETURN v END TransformInfoObjectConfigNoManipulationFactory__sset_instance;
PROCEDURE TransformInfoObjectConfigNoManipulationFactory__clinit*();
BEGIN
    IF TransformInfoObjectConfigNoManipulationFactory__sinit THEN RETURN END;
    TransformInfoObjectConfigNoManipulationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectConfigNoManipulationFactory__sv_instance := TransformInfoObjectConfigNoManipulationFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigNoManipulationFactory__clinit;
PROCEDURE TransformInfoObjectConfigNoManipulationFactory__initFields*(this: TransformInfoObjectConfigNoManipulationFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigNoManipulationFactory__initFields;
PROCEDURE TransformInfoObjectConfigNoManipulationFactory__s_getInstance_0__p*(): Object;
BEGIN
    TransformInfoObjectConfigNoManipulationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransformInfoObjectConfigNoManipulationFactory__sget_instance();
    RETURN NIL;
END TransformInfoObjectConfigNoManipulationFactory__s_getInstance_0__p;
PROCEDURE TransformInfoObjectConfigNoManipulationFactory__init_0__p*(this: TransformInfoObjectConfigNoManipulationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectConfigNoManipulationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigNoManipulationFactory__init_0__p;
PROCEDURE TransformInfoObjectConfigNoManipulationFactory__new_0__p*(): Object;
  VAR this: TransformInfoObjectConfigNoManipulationFactory;
BEGIN
    TransformInfoObjectConfigNoManipulationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoObjectConfigNoManipulationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoObjectConfigNoManipulationFactory__new_0__p;
PROCEDURE (VAR this: TransformInfoObjectConfigNoManipulationFactoryDesc) m_getInstance_2__pOO_rO*(l_transformInfoInterface: Object; l_objectConfigFileAbPath: Object): Object, EXTENSIBLE;
  VAR
    l_transformInfoObjectConfigData: Object;
    l_data: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N70298: Object;
    jexc_N70298: Object;
    jtbrk_N70298: BOOLEAN;
    jtcont_N70298: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70298();
  BEGIN
            l_transformInfoObjectConfigData := TransformInfoObjectConfigData__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_data := jm_get_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoObjectConfigData(l_transformInfoObjectConfigData), jgetf_ENCRYPTED_EXTENSION__ctransformInfoObjectConfigData(jm_getInstance_0__h__cTransformInfoObjectConfigData(l_transformInfoObjectConfigData))), l_objectConfigFileAbPath);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TransformInfoObjectConfig__new_2__hOO(l_transformInfoInterface, DomDocumentHelper__s_create_1__hT(l_data)); jret := TRUE; RETURN;
  END jtry_N70298;
BEGIN
        jtbrk_N70298 := FALSE; jtcont_N70298 := FALSE; jres_N70298 := NIL;
        jtry_N70298(); jres_N70298 := jr_takeExc();
        IF jres_N70298 # NIL THEN
            jexc_N70298 := jr_excObj(jres_N70298);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70298) THEN
                l_e := jexc_N70298;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Could Not Load Object Config"), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70298);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;


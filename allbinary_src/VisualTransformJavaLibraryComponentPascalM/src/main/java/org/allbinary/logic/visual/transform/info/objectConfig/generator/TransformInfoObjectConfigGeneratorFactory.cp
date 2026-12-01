(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info.objectConfig.generator*)

(*jclass TransformInfoObjectConfigGeneratorFactory extends Object implements TransformInfoObjectConfigGeneratorFactoryInterface*)
TYPE
  TransformInfoObjectConfigGeneratorFactory* = POINTER TO TransformInfoObjectConfigGeneratorFactoryDesc;
  TransformInfoObjectConfigGeneratorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformInfoObjectConfigGeneratorFactory__sinit: BOOLEAN;
  TransformInfoObjectConfigGeneratorFactory__sv_instance*: Object;
PROCEDURE TransformInfoObjectConfigGeneratorFactory__sget_instance*(): Object; BEGIN TransformInfoObjectConfigGeneratorFactory__clinit(); RETURN TransformInfoObjectConfigGeneratorFactory__sv_instance END TransformInfoObjectConfigGeneratorFactory__sget_instance;
PROCEDURE TransformInfoObjectConfigGeneratorFactory__sset_instance*(v: Object): Object; BEGIN TransformInfoObjectConfigGeneratorFactory__clinit(); TransformInfoObjectConfigGeneratorFactory__sv_instance := v; RETURN v END TransformInfoObjectConfigGeneratorFactory__sset_instance;
PROCEDURE TransformInfoObjectConfigGeneratorFactory__clinit*();
BEGIN
    IF TransformInfoObjectConfigGeneratorFactory__sinit THEN RETURN END;
    TransformInfoObjectConfigGeneratorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectConfigGeneratorFactory__sv_instance := TransformInfoObjectConfigGeneratorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigGeneratorFactory__clinit;
PROCEDURE TransformInfoObjectConfigGeneratorFactory__initFields*(this: TransformInfoObjectConfigGeneratorFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigGeneratorFactory__initFields;
PROCEDURE TransformInfoObjectConfigGeneratorFactory__s_getInstance_0__p*(): Object;
BEGIN
    TransformInfoObjectConfigGeneratorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransformInfoObjectConfigGeneratorFactory__sget_instance();
    RETURN NIL;
END TransformInfoObjectConfigGeneratorFactory__s_getInstance_0__p;
PROCEDURE TransformInfoObjectConfigGeneratorFactory__init_0__p*(this: TransformInfoObjectConfigGeneratorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectConfigGeneratorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigGeneratorFactory__init_0__p;
PROCEDURE TransformInfoObjectConfigGeneratorFactory__new_0__p*(): Object;
  VAR this: TransformInfoObjectConfigGeneratorFactory;
BEGIN
    TransformInfoObjectConfigGeneratorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoObjectConfigGeneratorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoObjectConfigGeneratorFactory__new_0__p;
PROCEDURE (VAR this: TransformInfoObjectConfigGeneratorFactoryDesc) m_getInstance_1__pO_rO*(l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_type: Object;
    l_commonStrings: Object;
BEGIN
        l_type := jcast_String(jm_getOutputTypeName_0__h__cTransformInfoObjectConfigInterface(jm_getObjectConfigInterface_0__h__cTransformInfoInterface(l_transformInfoInterface)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Generating Instance for type: "), l_type), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (((l_type = NIL) OR (jm_compareTo_1__hT__cString(l_type, jgetf_RESPONSE__cInputOutputTypeData(InputOutputTypeData__s_getInstance_0__h())) = 0)) OR jm_isChild_0__h__cTransformInfoInterface(l_transformInfoInterface)) THEN
            RETURN BasicGenerator__new_0__h();
        ELSIF (jm_compareTo_1__hT__cString(l_type, jgetf_FILE__cInputOutputTypeData(InputOutputTypeData__s_getInstance_0__h())) = 0) THEN
            RETURN StoreFileGenerator__new_1__hO(l_transformInfoInterface);
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("No Such TransformInfoObjectConfigGenerator Type")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pO_rO;


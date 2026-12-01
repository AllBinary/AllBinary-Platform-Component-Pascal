(* Generated Code Do Not Modify *)
(*jpackage views.compound*)

(*jclass CompoundTransform extends AbTransformer*)
TYPE
  CompoundTransform* = POINTER TO CompoundTransformDesc;
  CompoundTransformDesc* = EXTENSIBLE RECORD (AbTransformerDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
  END;
VAR
  CompoundTransform__sinit: BOOLEAN;
PROCEDURE CompoundTransform__clinit*();
BEGIN
    IF CompoundTransform__sinit THEN RETURN END;
    CompoundTransform__sinit := TRUE;
    AbTransformer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompoundTransform__clinit;
PROCEDURE CompoundTransform__initFields*(this: CompoundTransform);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CompoundTransform__initFields;
PROCEDURE CompoundTransform__init_1__pO*(this: CompoundTransform; l_transformInfoInterface: Object);
  VAR
    l_objectConfig: Object;
    l_templateInputStream: Object;
BEGIN
        AbTransformer__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        CompoundTransform__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CompoundTransform__u_setURIResolver_1__hO(this, jcast_URIResolver(StoreUriResolver__new_2__hOO(CompoundTransform__u_getTransformInfoInterface_0__h(this), jcast_BasicUriResolver(CompoundTransform__u_getURIResolver_0__h(this)))));
        IF jr_exc # NIL THEN RETURN END;
        l_objectConfig := CompoundContextTransformInfoObjectConfig__new_3__hOOU(this.f_abeClientInformation, CompoundTransform__u_getTransformInfoInterface_0__h(this), jm_toXmlDoc_0__h__cTransformInfoObjectConfigInterface(jm_getObjectConfigInterface_0__h__cTransformInfoInterface(CompoundTransform__u_getTransformInfoInterface_0__h(this))));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strx("\nObjectConfig: \n"), jm_toString_0__h__cCompoundContextTransformInfoObjectConfig(l_objectConfig)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_templateInputStream := jm_createInputStream_0__h__cCompoundContextTransformInfoObjectConfig(l_objectConfig);
        IF jr_exc # NIL THEN RETURN END;
        CompoundTransform__u_setInputStream_1__hO(this, l_templateInputStream);
        IF jr_exc # NIL THEN RETURN END;
END CompoundTransform__init_1__pO;
PROCEDURE CompoundTransform__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: CompoundTransform;
BEGIN
    CompoundTransform__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompoundTransform__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompoundTransform__new_1__pO;


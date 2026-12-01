(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform*)

(*jclass TransformInfoCustomUriTransformer extends BasicTransformer*)
TYPE
  TransformInfoCustomUriTransformer* = POINTER TO TransformInfoCustomUriTransformerDesc;
  TransformInfoCustomUriTransformerDesc* = EXTENSIBLE RECORD (BasicTransformerDesc)
  END;
VAR
  TransformInfoCustomUriTransformer__sinit: BOOLEAN;
PROCEDURE TransformInfoCustomUriTransformer__clinit*();
BEGIN
    IF TransformInfoCustomUriTransformer__sinit THEN RETURN END;
    TransformInfoCustomUriTransformer__sinit := TRUE;
    BasicTransformer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoCustomUriTransformer__clinit;
PROCEDURE TransformInfoCustomUriTransformer__initFields*(this: TransformInfoCustomUriTransformer);
BEGIN
END TransformInfoCustomUriTransformer__initFields;
PROCEDURE TransformInfoCustomUriTransformer__init_2__pOO*(this: TransformInfoCustomUriTransformer; l_abeClientInformation: Object; l_transformInfoInterface: Object);
  VAR
    l_transformInfoObjectConfigInterface: Object;
BEGIN
        BasicTransformer__init_2__hOO(this, l_abeClientInformation, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoCustomUriTransformer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_transformInfoObjectConfigInterface := jcast_TransformInfoObjectConfigInterface(jm_getInstance_2__hOO__cTransformInfoObjectConfigAndManipulatorFactory(TransformInfoObjectConfigAndManipulatorFactory__s_getInstance_0__h(), l_abeClientInformation, l_transformInfoInterface));
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoCustomUriTransformer__u_setURIResolver_1__hO(this, jcast_URIResolver(CustomUriResolver__new_2__hTO(jm_getImportUriPath_0__h__cTransformInfoObjectConfigInterface(l_transformInfoObjectConfigInterface), jcast_BasicUriResolver(TransformInfoCustomUriTransformer__u_getURIResolver_0__h(this)))));
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoCustomUriTransformer__init_2__pOO;
PROCEDURE TransformInfoCustomUriTransformer__new_2__pOO*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object;
  VAR this: TransformInfoCustomUriTransformer;
BEGIN
    TransformInfoCustomUriTransformer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoCustomUriTransformer__init_2__pOO(this, l_abeClientInformation, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoCustomUriTransformer__new_2__pOO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform*)

(*jclass StoreTransformer extends BasicTransformer*)
TYPE
  StoreTransformer* = POINTER TO StoreTransformerDesc;
  StoreTransformerDesc* = EXTENSIBLE RECORD (BasicTransformerDesc)
  END;
VAR
  StoreTransformer__sinit: BOOLEAN;
PROCEDURE StoreTransformer__clinit*();
BEGIN
    IF StoreTransformer__sinit THEN RETURN END;
    StoreTransformer__sinit := TRUE;
    BasicTransformer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreTransformer__clinit;
PROCEDURE StoreTransformer__initFields*(this: StoreTransformer);
BEGIN
END StoreTransformer__initFields;
PROCEDURE StoreTransformer__init_2__pOO*(this: StoreTransformer; l_abeClientInformation: Object; l_transformInfoInterface: Object);
BEGIN
        BasicTransformer__init_2__hOO(this, l_abeClientInformation, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        StoreTransformer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        StoreTransformer__u_setURIResolver_1__hO(this, jcast_URIResolver(StoreUriResolver__new_2__hOO(StoreTransformer__u_getTransformInfoInterface_0__h(this), jcast_BasicUriResolver(StoreTransformer__u_getURIResolver_0__h(this)))));
        IF jr_exc # NIL THEN RETURN END;
END StoreTransformer__init_2__pOO;
PROCEDURE StoreTransformer__new_2__pOO*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object;
  VAR this: StoreTransformer;
BEGIN
    StoreTransformer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreTransformer__init_2__pOO(this, l_abeClientInformation, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreTransformer__new_2__pOO;


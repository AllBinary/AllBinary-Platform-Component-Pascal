(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform*)

(*jclass ContextTransformer extends BasicTransformer*)
TYPE
  ContextTransformer* = POINTER TO ContextTransformerDesc;
  ContextTransformerDesc* = EXTENSIBLE RECORD (BasicTransformerDesc)
  END;
VAR
  ContextTransformer__sinit: BOOLEAN;
PROCEDURE ContextTransformer__clinit*();
BEGIN
    IF ContextTransformer__sinit THEN RETURN END;
    ContextTransformer__sinit := TRUE;
    BasicTransformer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ContextTransformer__clinit;
PROCEDURE ContextTransformer__initFields*(this: ContextTransformer);
BEGIN
END ContextTransformer__initFields;
PROCEDURE ContextTransformer__init_2__pOO*(this: ContextTransformer; l_abeClientInformation: Object; l_transformInfoInterface: Object);
BEGIN
        BasicTransformer__init_2__hOO(this, l_abeClientInformation, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        ContextTransformer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ContextTransformer__u_setURIResolver_1__hO(this, jcast_URIResolver(ContextUriResolver__new_1__hO(jcast_BasicUriResolver(ContextTransformer__u_getURIResolver_0__h(this)))));
        IF jr_exc # NIL THEN RETURN END;
END ContextTransformer__init_2__pOO;
PROCEDURE ContextTransformer__new_2__pOO*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object;
  VAR this: ContextTransformer;
BEGIN
    ContextTransformer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ContextTransformer__init_2__pOO(this, l_abeClientInformation, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ContextTransformer__new_2__pOO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info.objectConfig*)

(*jclass OverrideStoreTransformInfoObjectConfig extends GenericStoreTransformInfoObjectConfig*)
TYPE
  OverrideStoreTransformInfoObjectConfig* = POINTER TO OverrideStoreTransformInfoObjectConfigDesc;
  OverrideStoreTransformInfoObjectConfigDesc* = EXTENSIBLE RECORD (GenericStoreTransformInfoObjectConfigDesc)
  END;
VAR
  OverrideStoreTransformInfoObjectConfig__sinit: BOOLEAN;
PROCEDURE OverrideStoreTransformInfoObjectConfig__clinit*();
BEGIN
    IF OverrideStoreTransformInfoObjectConfig__sinit THEN RETURN END;
    OverrideStoreTransformInfoObjectConfig__sinit := TRUE;
    GenericStoreTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OverrideStoreTransformInfoObjectConfig__clinit;
PROCEDURE OverrideStoreTransformInfoObjectConfig__initFields*(this: OverrideStoreTransformInfoObjectConfig);
BEGIN
END OverrideStoreTransformInfoObjectConfig__initFields;
PROCEDURE OverrideStoreTransformInfoObjectConfig__init_2__pOO*(this: OverrideStoreTransformInfoObjectConfig; l_abeClientInformation: Object; l_transformInfoInterface: Object);
BEGIN
        GenericStoreTransformInfoObjectConfig__init_2__hOO(this, l_abeClientInformation, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        OverrideStoreTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OverrideStoreTransformInfoObjectConfig__init_2__pOO;
PROCEDURE OverrideStoreTransformInfoObjectConfig__new_2__pOO*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object;
  VAR this: OverrideStoreTransformInfoObjectConfig;
BEGIN
    OverrideStoreTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OverrideStoreTransformInfoObjectConfig__init_2__pOO(this, l_abeClientInformation, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OverrideStoreTransformInfoObjectConfig__new_2__pOO;
PROCEDURE OverrideStoreTransformInfoObjectConfig__init_3__pOOO*(this: OverrideStoreTransformInfoObjectConfig; l_abeClientInformation: Object; l_transformInfoInterface: Object; l_document: Object);
BEGIN
        GenericStoreTransformInfoObjectConfig__init_3__hOOO(this, l_abeClientInformation, l_transformInfoInterface, l_document);
        IF jr_exc # NIL THEN RETURN END;
        OverrideStoreTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        OverrideStoreTransformInfoObjectConfig__u_setDocument_1__hO(this, OverrideStoreTransformInfoObjectConfig__u_generate_1__hO(this, OverrideStoreTransformInfoObjectConfig__u_toXmlDoc_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END OverrideStoreTransformInfoObjectConfig__init_3__pOOO;
PROCEDURE OverrideStoreTransformInfoObjectConfig__new_3__pOOO*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_document: Object): Object;
  VAR this: OverrideStoreTransformInfoObjectConfig;
BEGIN
    OverrideStoreTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OverrideStoreTransformInfoObjectConfig__init_3__pOOO(this, l_abeClientInformation, l_transformInfoInterface, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OverrideStoreTransformInfoObjectConfig__new_3__pOOO;
PROCEDURE OverrideStoreTransformInfoObjectConfig__init_4__pOOTT*(this: OverrideStoreTransformInfoObjectConfig; l_abeClientInformation: Object; l_transformInfoInterface: Object; l_name: Object; l_type: Object);
BEGIN
        GenericStoreTransformInfoObjectConfig__init_4__hOOTT(this, l_abeClientInformation, l_transformInfoInterface, l_name, l_type);
        IF jr_exc # NIL THEN RETURN END;
        OverrideStoreTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        OverrideStoreTransformInfoObjectConfig__u_setDocument_1__hO(this, OverrideStoreTransformInfoObjectConfig__u_generate_1__hO(this, OverrideStoreTransformInfoObjectConfig__u_toXmlDoc_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END OverrideStoreTransformInfoObjectConfig__init_4__pOOTT;
PROCEDURE OverrideStoreTransformInfoObjectConfig__new_4__pOOTT*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_name: Object; l_type: Object): Object;
  VAR this: OverrideStoreTransformInfoObjectConfig;
BEGIN
    OverrideStoreTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OverrideStoreTransformInfoObjectConfig__init_4__pOOTT(this, l_abeClientInformation, l_transformInfoInterface, l_name, l_type);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OverrideStoreTransformInfoObjectConfig__new_4__pOOTT;
PROCEDURE (VAR this: OverrideStoreTransformInfoObjectConfigDesc) m_generate_1__pO_rO*(l_objectConfigDocument: Object): Object, EXTENSIBLE;
  VAR
    l_newObjectConfigDocument: Object;
BEGIN
        l_newObjectConfigDocument := OverrideStoreTransformInfoObjectConfig__super_generate_1__hO(this.jself, l_objectConfigDocument);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newObjectConfigDocument;
    RETURN NIL;
END m_generate_1__pO_rO;


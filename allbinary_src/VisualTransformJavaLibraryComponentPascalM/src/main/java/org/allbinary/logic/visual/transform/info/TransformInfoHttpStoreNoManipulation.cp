(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfoHttpStoreNoManipulation extends TransformInfoHttpStore*)
TYPE
  TransformInfoHttpStoreNoManipulation* = POINTER TO TransformInfoHttpStoreNoManipulationDesc;
  TransformInfoHttpStoreNoManipulationDesc* = EXTENSIBLE RECORD (TransformInfoHttpStoreDesc)
  END;
VAR
  TransformInfoHttpStoreNoManipulation__sinit: BOOLEAN;
PROCEDURE TransformInfoHttpStoreNoManipulation__clinit*();
BEGIN
    IF TransformInfoHttpStoreNoManipulation__sinit THEN RETURN END;
    TransformInfoHttpStoreNoManipulation__sinit := TRUE;
    TransformInfoHttpStore__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpStoreNoManipulation__clinit;
PROCEDURE TransformInfoHttpStoreNoManipulation__initFields*(this: TransformInfoHttpStoreNoManipulation);
BEGIN
END TransformInfoHttpStoreNoManipulation__initFields;
PROCEDURE TransformInfoHttpStoreNoManipulation__init_2__pOO*(this: TransformInfoHttpStoreNoManipulation; l_propertiesHashMap: Object; l_pageContext: Object);
BEGIN
        TransformInfoHttpStore__init_2__hOO(this, l_propertiesHashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoHttpStoreNoManipulation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpStoreNoManipulation__init_2__pOO;
PROCEDURE TransformInfoHttpStoreNoManipulation__new_2__pOO*(l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: TransformInfoHttpStoreNoManipulation;
BEGIN
    TransformInfoHttpStoreNoManipulation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoHttpStoreNoManipulation__init_2__pOO(this, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoHttpStoreNoManipulation__new_2__pOO;
PROCEDURE (VAR this: TransformInfoHttpStoreNoManipulationDesc) m_setObjectConfigFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        TransformInfoHttpStoreNoManipulation__u_setObjectConfigFileName_1__hT(this.jself, l_value);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoHttpStoreNoManipulation__u_setObjectConfigInterface_1__hO(this.jself, jm_getInstance_2__hOO__cTransformInfoObjectConfigNoManipulationFactory(TransformInfoObjectConfigNoManipulationFactory__s_getInstance_0__h(), this.jself, TransformInfoHttpStoreNoManipulation__u_getObjectConfigFilePath_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_setObjectConfigFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoHttpStoreNoManipulationDesc) m_setObjectConfig_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("Should not set from config")));
        IF jr_exc # NIL THEN RETURN END;
END m_setObjectConfig_1__pT_rV;


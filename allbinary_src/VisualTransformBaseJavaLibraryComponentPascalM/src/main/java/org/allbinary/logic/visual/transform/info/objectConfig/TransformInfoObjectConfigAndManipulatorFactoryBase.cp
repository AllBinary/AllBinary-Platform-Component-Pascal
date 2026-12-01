(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info.objectConfig*)

(*jclass TransformInfoObjectConfigAndManipulatorFactoryBase extends Object implements TransformInfoObjectConfigAndManipulatorFactoryInterface*)
TYPE
  TransformInfoObjectConfigAndManipulatorFactoryBase* = POINTER TO TransformInfoObjectConfigAndManipulatorFactoryBaseDesc;
  TransformInfoObjectConfigAndManipulatorFactoryBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  TransformInfoObjectConfigAndManipulatorFactoryBase__sinit: BOOLEAN;
PROCEDURE TransformInfoObjectConfigAndManipulatorFactoryBase__clinit*();
BEGIN
    IF TransformInfoObjectConfigAndManipulatorFactoryBase__sinit THEN RETURN END;
    TransformInfoObjectConfigAndManipulatorFactoryBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigAndManipulatorFactoryBase__clinit;
PROCEDURE TransformInfoObjectConfigAndManipulatorFactoryBase__initFields*(this: TransformInfoObjectConfigAndManipulatorFactoryBase);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigAndManipulatorFactoryBase__initFields;
PROCEDURE TransformInfoObjectConfigAndManipulatorFactoryBase__init_0__p*(this: TransformInfoObjectConfigAndManipulatorFactoryBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectConfigAndManipulatorFactoryBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigAndManipulatorFactoryBase__init_0__p;
PROCEDURE TransformInfoObjectConfigAndManipulatorFactoryBase__new_0__p*(): Object;
  VAR this: TransformInfoObjectConfigAndManipulatorFactoryBase;
BEGIN
    TransformInfoObjectConfigAndManipulatorFactoryBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoObjectConfigAndManipulatorFactoryBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoObjectConfigAndManipulatorFactoryBase__new_0__p;
PROCEDURE (VAR this: TransformInfoObjectConfigAndManipulatorFactoryBaseDesc) m_getInstance_3__pOOO_rO*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_objectConfigFileAbPath: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigAndManipulatorFactoryBaseDesc) m_getInstance_2__pOO_rO*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigAndManipulatorFactoryBaseDesc) m_getInstance_3__pOOO_rO*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_document: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;


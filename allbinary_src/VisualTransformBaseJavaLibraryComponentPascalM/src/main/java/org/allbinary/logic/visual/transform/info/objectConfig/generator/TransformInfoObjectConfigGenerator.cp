(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info.objectConfig.generator*)

(*jclass TransformInfoObjectConfigGenerator extends Object implements TransformInfoObjectConfigGeneratorInterface*)
TYPE
  TransformInfoObjectConfigGenerator* = POINTER TO TransformInfoObjectConfigGeneratorDesc;
  TransformInfoObjectConfigGeneratorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  TransformInfoObjectConfigGenerator__sinit: BOOLEAN;
PROCEDURE TransformInfoObjectConfigGenerator__clinit*();
BEGIN
    IF TransformInfoObjectConfigGenerator__sinit THEN RETURN END;
    TransformInfoObjectConfigGenerator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigGenerator__clinit;
PROCEDURE TransformInfoObjectConfigGenerator__initFields*(this: TransformInfoObjectConfigGenerator);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigGenerator__initFields;
PROCEDURE TransformInfoObjectConfigGenerator__init_0__p*(this: TransformInfoObjectConfigGenerator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectConfigGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigGenerator__init_0__p;
PROCEDURE TransformInfoObjectConfigGenerator__new_0__p*(): Object;
  VAR this: TransformInfoObjectConfigGenerator;
BEGIN
    TransformInfoObjectConfigGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoObjectConfigGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoObjectConfigGenerator__new_0__p;
PROCEDURE (VAR this: TransformInfoObjectConfigGeneratorDesc) m_process_1__pT_rT*(l_input: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_process_1__pT_rT;


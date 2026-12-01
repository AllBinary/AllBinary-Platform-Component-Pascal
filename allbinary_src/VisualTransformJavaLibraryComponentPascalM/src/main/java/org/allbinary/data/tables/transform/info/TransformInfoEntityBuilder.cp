(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.transform.info*)

(*jclass TransformInfoEntityBuilder extends Object*)
TYPE
  TransformInfoEntityBuilder* = POINTER TO TransformInfoEntityBuilderDesc;
  TransformInfoEntityBuilderDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TransformInfoEntityBuilder__sinit: BOOLEAN;
PROCEDURE TransformInfoEntityBuilder__clinit*();
BEGIN
    IF TransformInfoEntityBuilder__sinit THEN RETURN END;
    TransformInfoEntityBuilder__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoEntityBuilder__clinit;
PROCEDURE TransformInfoEntityBuilder__initFields*(this: TransformInfoEntityBuilder);
BEGIN
END TransformInfoEntityBuilder__initFields;
PROCEDURE TransformInfoEntityBuilder__init_0__p*(this: TransformInfoEntityBuilder);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoEntityBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoEntityBuilder__init_0__p;
PROCEDURE TransformInfoEntityBuilder__new_0__p*(): Object;
  VAR this: TransformInfoEntityBuilder;
BEGIN
    TransformInfoEntityBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoEntityBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoEntityBuilder__new_0__p;
PROCEDURE TransformInfoEntityBuilder__s_getInstance_0__p*(): Object;
BEGIN
    TransformInfoEntityBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransformInfoEntityFactory__s_getInstance_3__hOOO(TransformInfoObjectConfigGeneratorFactory__s_getInstance_0__h(), TransformInfoObjectConfigAndManipulatorFactory__s_getInstance_0__h(), TransformInfoHttpStoreFactory__s_getInstance_0__h());
    RETURN NIL;
END TransformInfoEntityBuilder__s_getInstance_0__p;


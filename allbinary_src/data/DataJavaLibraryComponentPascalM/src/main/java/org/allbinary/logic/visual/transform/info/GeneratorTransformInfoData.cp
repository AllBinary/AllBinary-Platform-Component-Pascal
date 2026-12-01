(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass GeneratorTransformInfoData extends Object*)
TYPE
  GeneratorTransformInfoData* = POINTER TO GeneratorTransformInfoDataDesc;
  GeneratorTransformInfoDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GeneratorTransformInfoData__sinit: BOOLEAN;
  GeneratorTransformInfoData__sv_NAME*: Object;
PROCEDURE GeneratorTransformInfoData__sget_NAME*(): Object; BEGIN GeneratorTransformInfoData__clinit(); RETURN GeneratorTransformInfoData__sv_NAME END GeneratorTransformInfoData__sget_NAME;
PROCEDURE GeneratorTransformInfoData__sset_NAME*(v: Object): Object; BEGIN GeneratorTransformInfoData__clinit(); GeneratorTransformInfoData__sv_NAME := v; RETURN v END GeneratorTransformInfoData__sset_NAME;
PROCEDURE GeneratorTransformInfoData__clinit*();
BEGIN
    IF GeneratorTransformInfoData__sinit THEN RETURN END;
    GeneratorTransformInfoData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeneratorTransformInfoData__sv_NAME := jr_str("GENERATOR_TRANSFORM_INFO_NAME");
    IF jr_exc # NIL THEN RETURN END;
END GeneratorTransformInfoData__clinit;
PROCEDURE GeneratorTransformInfoData__initFields*(this: GeneratorTransformInfoData);
BEGIN
END GeneratorTransformInfoData__initFields;
PROCEDURE GeneratorTransformInfoData__init_0__p*(this: GeneratorTransformInfoData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeneratorTransformInfoData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeneratorTransformInfoData__init_0__p;
PROCEDURE GeneratorTransformInfoData__new_0__p*(): Object;
  VAR this: GeneratorTransformInfoData;
BEGIN
    GeneratorTransformInfoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeneratorTransformInfoData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeneratorTransformInfoData__new_0__p;


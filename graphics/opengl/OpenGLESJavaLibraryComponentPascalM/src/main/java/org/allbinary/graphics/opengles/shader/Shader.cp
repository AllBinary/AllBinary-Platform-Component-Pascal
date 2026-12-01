(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass Shader extends Object*)
TYPE
  Shader* = POINTER TO ShaderDesc;
  ShaderDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_shaderName*: Object;
    f_shaderStringList*: Object;
    f_shaderAsString*: Object;
    f_shaderHandle*: INTEGER;
  END;
VAR
  Shader__sinit: BOOLEAN;
PROCEDURE Shader__clinit*();
BEGIN
    IF Shader__sinit THEN RETURN END;
    Shader__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Shader__clinit;
PROCEDURE Shader__initFields*(this: Shader);
BEGIN
    this.f_shaderName := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_shaderStringList := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_shaderAsString := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END Shader__initFields;
PROCEDURE Shader__init_0__p*(this: Shader);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Shader__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Shader__init_0__p;
PROCEDURE Shader__new_0__p*(): Object;
  VAR this: Shader;
BEGIN
    Shader__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Shader__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Shader__new_0__p;


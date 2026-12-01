(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass ShaderStrings extends Object*)
TYPE
  ShaderStrings* = POINTER TO ShaderStringsDesc;
  ShaderStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NO_PROGRAM_HANDLE*: Object;
    f_UNIFORM_BLOCK_HANDLE*: Object;
    f_UNIFORM_HANDLE*: Object;
    f_UNIFORM_ATTRIBUTE_HANDLE*: Object;
  END;
VAR
  ShaderStrings__sinit: BOOLEAN;
  ShaderStrings__sv_instance*: Object;
PROCEDURE ShaderStrings__sget_instance*(): Object; BEGIN ShaderStrings__clinit(); RETURN ShaderStrings__sv_instance END ShaderStrings__sget_instance;
PROCEDURE ShaderStrings__sset_instance*(v: Object): Object; BEGIN ShaderStrings__clinit(); ShaderStrings__sv_instance := v; RETURN v END ShaderStrings__sset_instance;
PROCEDURE ShaderStrings__clinit*();
BEGIN
    IF ShaderStrings__sinit THEN RETURN END;
    ShaderStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShaderStrings__sv_instance := ShaderStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShaderStrings__clinit;
PROCEDURE ShaderStrings__initFields*(this: ShaderStrings);
BEGIN
    this.f_NO_PROGRAM_HANDLE := jr_str("No program handle");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNIFORM_BLOCK_HANDLE := jr_str("Uniform Block Handle: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNIFORM_HANDLE := jr_str("Uniform Handle: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNIFORM_ATTRIBUTE_HANDLE := jr_str("Uniform Attribute Handle: ");
    IF jr_exc # NIL THEN RETURN END;
END ShaderStrings__initFields;
PROCEDURE ShaderStrings__init_0__p*(this: ShaderStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShaderStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShaderStrings__init_0__p;
PROCEDURE ShaderStrings__new_0__p*(): Object;
  VAR this: ShaderStrings;
BEGIN
    ShaderStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShaderStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShaderStrings__new_0__p;
PROCEDURE ShaderStrings__s_getInstance_0__p*(): Object;
BEGIN
    ShaderStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ShaderStrings__sget_instance();
    RETURN NIL;
END ShaderStrings__s_getInstance_0__p;


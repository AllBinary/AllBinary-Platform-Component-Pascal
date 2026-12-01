(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass ShaderInitializer extends Object*)
TYPE
  ShaderInitializer* = POINTER TO ShaderInitializerDesc;
  ShaderInitializerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  ShaderInitializer__sinit: BOOLEAN;
  ShaderInitializer__sv_instance*: Object;
PROCEDURE ShaderInitializer__sget_instance*(): Object; BEGIN ShaderInitializer__clinit(); RETURN ShaderInitializer__sv_instance END ShaderInitializer__sget_instance;
PROCEDURE ShaderInitializer__sset_instance*(v: Object): Object; BEGIN ShaderInitializer__clinit(); ShaderInitializer__sv_instance := v; RETURN v END ShaderInitializer__sset_instance;
PROCEDURE ShaderInitializer__clinit*();
BEGIN
    IF ShaderInitializer__sinit THEN RETURN END;
    ShaderInitializer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShaderInitializer__sv_instance := ShaderInitializer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShaderInitializer__clinit;
PROCEDURE ShaderInitializer__initFields*(this: ShaderInitializer);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShaderInitializer__initFields;
PROCEDURE ShaderInitializer__init_0__p*(this: ShaderInitializer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShaderInitializer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShaderInitializer__init_0__p;
PROCEDURE ShaderInitializer__new_0__p*(): Object;
  VAR this: ShaderInitializer;
BEGIN
    ShaderInitializer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShaderInitializer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShaderInitializer__new_0__p;
PROCEDURE ShaderInitializer__s_getInstance_0__p*(): Object;
BEGIN
    ShaderInitializer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ShaderInitializer__sget_instance();
    RETURN NIL;
END ShaderInitializer__s_getInstance_0__p;
PROCEDURE (VAR this: ShaderInitializerDesc) m_init_3__pOAOAT_rI*(l_gl: Object; l_shader: JObjArray; l_attributeArray: JObjArray): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_init_3__pOAOAT_rI;


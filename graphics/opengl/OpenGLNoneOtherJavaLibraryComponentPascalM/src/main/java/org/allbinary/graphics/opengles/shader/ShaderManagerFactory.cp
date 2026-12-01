(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass ShaderManagerFactory extends Object*)
TYPE
  ShaderManagerFactory* = POINTER TO ShaderManagerFactoryDesc;
  ShaderManagerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ShaderManagerFactory__sinit: BOOLEAN;
  ShaderManagerFactory__sv_instance*: Object;
PROCEDURE ShaderManagerFactory__sget_instance*(): Object; BEGIN ShaderManagerFactory__clinit(); RETURN ShaderManagerFactory__sv_instance END ShaderManagerFactory__sget_instance;
PROCEDURE ShaderManagerFactory__sset_instance*(v: Object): Object; BEGIN ShaderManagerFactory__clinit(); ShaderManagerFactory__sv_instance := v; RETURN v END ShaderManagerFactory__sset_instance;
PROCEDURE ShaderManagerFactory__clinit*();
BEGIN
    IF ShaderManagerFactory__sinit THEN RETURN END;
    ShaderManagerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShaderManagerFactory__sv_instance := ShaderManagerFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShaderManagerFactory__clinit;
PROCEDURE ShaderManagerFactory__initFields*(this: ShaderManagerFactory);
BEGIN
END ShaderManagerFactory__initFields;
PROCEDURE ShaderManagerFactory__init_0__p*(this: ShaderManagerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShaderManagerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShaderManagerFactory__init_0__p;
PROCEDURE ShaderManagerFactory__new_0__p*(): Object;
  VAR this: ShaderManagerFactory;
BEGIN
    ShaderManagerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShaderManagerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShaderManagerFactory__new_0__p;
PROCEDURE ShaderManagerFactory__s_getInstance_0__p*(): Object;
BEGIN
    ShaderManagerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ShaderManagerFactory__sget_instance();
    RETURN NIL;
END ShaderManagerFactory__s_getInstance_0__p;
PROCEDURE (VAR this: ShaderManagerFactoryDesc) m_create_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ShaderManager__s_getInstance_0__h();
    RETURN NIL;
END m_create_0__p_rO;


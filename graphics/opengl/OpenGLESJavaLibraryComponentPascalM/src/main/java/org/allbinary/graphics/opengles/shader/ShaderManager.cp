(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass ShaderManager extends Object*)
TYPE
  ShaderManager* = POINTER TO ShaderManagerDesc;
  ShaderManagerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_LOAD_SHADER*: Object;
    f___VERSION__*: Object;
    f_GL_VERTEX_SHADER*: INTEGER;
    f_GL_FRAGMENT_SHADER*: INTEGER;
  END;
VAR
  ShaderManager__sinit: BOOLEAN;
  ShaderManager__sv_instance*: Object;
PROCEDURE ShaderManager__sget_instance*(): Object; BEGIN ShaderManager__clinit(); RETURN ShaderManager__sv_instance END ShaderManager__sget_instance;
PROCEDURE ShaderManager__sset_instance*(v: Object): Object; BEGIN ShaderManager__clinit(); ShaderManager__sv_instance := v; RETURN v END ShaderManager__sset_instance;
PROCEDURE ShaderManager__clinit*();
BEGIN
    IF ShaderManager__sinit THEN RETURN END;
    ShaderManager__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShaderManager__sv_instance := ShaderManager__new_2__hII((-1), (-1));
    IF jr_exc # NIL THEN RETURN END;
END ShaderManager__clinit;
PROCEDURE ShaderManager__initFields*(this: ShaderManager);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOAD_SHADER := jr_str("loadShader");
    IF jr_exc # NIL THEN RETURN END;
    this.f___VERSION__ := jr_str("__VERSION__");
    IF jr_exc # NIL THEN RETURN END;
END ShaderManager__initFields;
PROCEDURE ShaderManager__s_getInstance_0__p*(): Object;
BEGIN
    ShaderManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ShaderManager__sget_instance();
    RETURN NIL;
END ShaderManager__s_getInstance_0__p;
PROCEDURE ShaderManager__init_2__pII*(this: ShaderManager; l_GL_VERTEX_SHADER: INTEGER; l_GL_FRAGMENT_SHADER: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShaderManager__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_GL_VERTEX_SHADER := l_GL_VERTEX_SHADER;
        this.f_GL_FRAGMENT_SHADER := l_GL_FRAGMENT_SHADER;
END ShaderManager__init_2__pII;
PROCEDURE ShaderManager__new_2__pII*(l_GL_VERTEX_SHADER: INTEGER; l_GL_FRAGMENT_SHADER: INTEGER): Object;
  VAR this: ShaderManager;
BEGIN
    ShaderManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShaderManager__init_2__pII(this, l_GL_VERTEX_SHADER, l_GL_FRAGMENT_SHADER);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShaderManager__new_2__pII;
PROCEDURE (VAR this: ShaderManagerDesc) m_load_4__pOTATI_rI*(l_gl: Object; l_resource: Object; l_shaderAsStringArray: JObjArray; l_shaderType: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_load_4__pOTATI_rI;
PROCEDURE (VAR this: ShaderManagerDesc) m_loadShader_4__pOTOI_rI*(l_gl: Object; l_resource: Object; l_stringList: Object; l_shaderType: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_loadShader_4__pOTOI_rI;


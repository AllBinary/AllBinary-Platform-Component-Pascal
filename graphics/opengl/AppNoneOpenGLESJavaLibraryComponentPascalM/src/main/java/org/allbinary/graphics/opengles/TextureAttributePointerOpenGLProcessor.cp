(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass TextureAttributePointerOpenGLProcessor extends ObjectThreedOpenGLProcessor*)
TYPE
  TextureAttributePointerOpenGLProcessor* = POINTER TO TextureAttributePointerOpenGLProcessorDesc;
  TextureAttributePointerOpenGLProcessorDesc* = EXTENSIBLE RECORD (ObjectThreedOpenGLProcessorDesc)
  END;
VAR
  TextureAttributePointerOpenGLProcessor__sinit: BOOLEAN;
  TextureAttributePointerOpenGLProcessor__sv_instance*: Object;
PROCEDURE TextureAttributePointerOpenGLProcessor__sget_instance*(): Object; BEGIN TextureAttributePointerOpenGLProcessor__clinit(); RETURN TextureAttributePointerOpenGLProcessor__sv_instance END TextureAttributePointerOpenGLProcessor__sget_instance;
PROCEDURE TextureAttributePointerOpenGLProcessor__sset_instance*(v: Object): Object; BEGIN TextureAttributePointerOpenGLProcessor__clinit(); TextureAttributePointerOpenGLProcessor__sv_instance := v; RETURN v END TextureAttributePointerOpenGLProcessor__sset_instance;
PROCEDURE TextureAttributePointerOpenGLProcessor__clinit*();
BEGIN
    IF TextureAttributePointerOpenGLProcessor__sinit THEN RETURN END;
    TextureAttributePointerOpenGLProcessor__sinit := TRUE;
    ObjectThreedOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TextureAttributePointerOpenGLProcessor__sv_instance := TextureAttributePointerOpenGLProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TextureAttributePointerOpenGLProcessor__clinit;
PROCEDURE TextureAttributePointerOpenGLProcessor__initFields*(this: TextureAttributePointerOpenGLProcessor);
BEGIN
END TextureAttributePointerOpenGLProcessor__initFields;
PROCEDURE TextureAttributePointerOpenGLProcessor__s_getInstance_0__p*(): Object;
BEGIN
    TextureAttributePointerOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TextureAttributePointerOpenGLProcessor__sget_instance();
    RETURN NIL;
END TextureAttributePointerOpenGLProcessor__s_getInstance_0__p;
PROCEDURE TextureAttributePointerOpenGLProcessor__init_0__p*(this: TextureAttributePointerOpenGLProcessor);
BEGIN
    ObjectThreedOpenGLProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TextureAttributePointerOpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TextureAttributePointerOpenGLProcessor__init_0__p;
PROCEDURE TextureAttributePointerOpenGLProcessor__new_0__p*(): Object;
  VAR this: TextureAttributePointerOpenGLProcessor;
BEGIN
    TextureAttributePointerOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TextureAttributePointerOpenGLProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TextureAttributePointerOpenGLProcessor__new_0__p;
PROCEDURE (VAR this: TextureAttributePointerOpenGLProcessorDesc) m_process_2__pOO_rV*(l_gl: Object; l_anyType: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;


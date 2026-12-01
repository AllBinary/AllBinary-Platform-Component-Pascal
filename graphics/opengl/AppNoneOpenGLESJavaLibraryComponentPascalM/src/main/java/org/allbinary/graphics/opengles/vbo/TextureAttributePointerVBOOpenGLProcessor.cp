(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.vbo*)

(*jclass TextureAttributePointerVBOOpenGLProcessor extends ObjectThreedOpenGLProcessor*)
TYPE
  TextureAttributePointerVBOOpenGLProcessor* = POINTER TO TextureAttributePointerVBOOpenGLProcessorDesc;
  TextureAttributePointerVBOOpenGLProcessorDesc* = EXTENSIBLE RECORD (ObjectThreedOpenGLProcessorDesc)
  END;
VAR
  TextureAttributePointerVBOOpenGLProcessor__sinit: BOOLEAN;
  TextureAttributePointerVBOOpenGLProcessor__sv_instance*: Object;
PROCEDURE TextureAttributePointerVBOOpenGLProcessor__sget_instance*(): Object; BEGIN TextureAttributePointerVBOOpenGLProcessor__clinit(); RETURN TextureAttributePointerVBOOpenGLProcessor__sv_instance END TextureAttributePointerVBOOpenGLProcessor__sget_instance;
PROCEDURE TextureAttributePointerVBOOpenGLProcessor__sset_instance*(v: Object): Object; BEGIN TextureAttributePointerVBOOpenGLProcessor__clinit(); TextureAttributePointerVBOOpenGLProcessor__sv_instance := v; RETURN v END TextureAttributePointerVBOOpenGLProcessor__sset_instance;
PROCEDURE TextureAttributePointerVBOOpenGLProcessor__clinit*();
BEGIN
    IF TextureAttributePointerVBOOpenGLProcessor__sinit THEN RETURN END;
    TextureAttributePointerVBOOpenGLProcessor__sinit := TRUE;
    ObjectThreedOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TextureAttributePointerVBOOpenGLProcessor__sv_instance := TextureAttributePointerVBOOpenGLProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TextureAttributePointerVBOOpenGLProcessor__clinit;
PROCEDURE TextureAttributePointerVBOOpenGLProcessor__initFields*(this: TextureAttributePointerVBOOpenGLProcessor);
BEGIN
END TextureAttributePointerVBOOpenGLProcessor__initFields;
PROCEDURE TextureAttributePointerVBOOpenGLProcessor__s_getInstance_0__p*(): Object;
BEGIN
    TextureAttributePointerVBOOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TextureAttributePointerVBOOpenGLProcessor__sget_instance();
    RETURN NIL;
END TextureAttributePointerVBOOpenGLProcessor__s_getInstance_0__p;
PROCEDURE TextureAttributePointerVBOOpenGLProcessor__init_0__p*(this: TextureAttributePointerVBOOpenGLProcessor);
BEGIN
    ObjectThreedOpenGLProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TextureAttributePointerVBOOpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TextureAttributePointerVBOOpenGLProcessor__init_0__p;
PROCEDURE TextureAttributePointerVBOOpenGLProcessor__new_0__p*(): Object;
  VAR this: TextureAttributePointerVBOOpenGLProcessor;
BEGIN
    TextureAttributePointerVBOOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TextureAttributePointerVBOOpenGLProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TextureAttributePointerVBOOpenGLProcessor__new_0__p;
PROCEDURE (VAR this: TextureAttributePointerVBOOpenGLProcessorDesc) m_process_2__pOO_rV*(l_gl: Object; l_anyType: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;


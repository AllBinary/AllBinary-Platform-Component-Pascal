(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.vbo*)

(*jclass ColorAttributePointerVBOOpenGLProcessor extends ObjectThreedOpenGLProcessor*)
TYPE
  ColorAttributePointerVBOOpenGLProcessor* = POINTER TO ColorAttributePointerVBOOpenGLProcessorDesc;
  ColorAttributePointerVBOOpenGLProcessorDesc* = EXTENSIBLE RECORD (ObjectThreedOpenGLProcessorDesc)
  END;
VAR
  ColorAttributePointerVBOOpenGLProcessor__sinit: BOOLEAN;
  ColorAttributePointerVBOOpenGLProcessor__sv_instance*: Object;
PROCEDURE ColorAttributePointerVBOOpenGLProcessor__sget_instance*(): Object; BEGIN ColorAttributePointerVBOOpenGLProcessor__clinit(); RETURN ColorAttributePointerVBOOpenGLProcessor__sv_instance END ColorAttributePointerVBOOpenGLProcessor__sget_instance;
PROCEDURE ColorAttributePointerVBOOpenGLProcessor__sset_instance*(v: Object): Object; BEGIN ColorAttributePointerVBOOpenGLProcessor__clinit(); ColorAttributePointerVBOOpenGLProcessor__sv_instance := v; RETURN v END ColorAttributePointerVBOOpenGLProcessor__sset_instance;
PROCEDURE ColorAttributePointerVBOOpenGLProcessor__clinit*();
BEGIN
    IF ColorAttributePointerVBOOpenGLProcessor__sinit THEN RETURN END;
    ColorAttributePointerVBOOpenGLProcessor__sinit := TRUE;
    ObjectThreedOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorAttributePointerVBOOpenGLProcessor__sv_instance := ColorAttributePointerVBOOpenGLProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorAttributePointerVBOOpenGLProcessor__clinit;
PROCEDURE ColorAttributePointerVBOOpenGLProcessor__initFields*(this: ColorAttributePointerVBOOpenGLProcessor);
BEGIN
END ColorAttributePointerVBOOpenGLProcessor__initFields;
PROCEDURE ColorAttributePointerVBOOpenGLProcessor__s_getInstance_0__p*(): Object;
BEGIN
    ColorAttributePointerVBOOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ColorAttributePointerVBOOpenGLProcessor__sget_instance();
    RETURN NIL;
END ColorAttributePointerVBOOpenGLProcessor__s_getInstance_0__p;
PROCEDURE ColorAttributePointerVBOOpenGLProcessor__init_0__p*(this: ColorAttributePointerVBOOpenGLProcessor);
BEGIN
    ObjectThreedOpenGLProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorAttributePointerVBOOpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorAttributePointerVBOOpenGLProcessor__init_0__p;
PROCEDURE ColorAttributePointerVBOOpenGLProcessor__new_0__p*(): Object;
  VAR this: ColorAttributePointerVBOOpenGLProcessor;
BEGIN
    ColorAttributePointerVBOOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorAttributePointerVBOOpenGLProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorAttributePointerVBOOpenGLProcessor__new_0__p;
PROCEDURE (VAR this: ColorAttributePointerVBOOpenGLProcessorDesc) m_process_2__pOO_rV*(l_gl: Object; l_anyType: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;


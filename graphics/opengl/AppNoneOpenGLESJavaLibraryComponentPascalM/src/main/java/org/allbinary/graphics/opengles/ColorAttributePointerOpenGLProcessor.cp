(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass ColorAttributePointerOpenGLProcessor extends ObjectThreedOpenGLProcessor*)
TYPE
  ColorAttributePointerOpenGLProcessor* = POINTER TO ColorAttributePointerOpenGLProcessorDesc;
  ColorAttributePointerOpenGLProcessorDesc* = EXTENSIBLE RECORD (ObjectThreedOpenGLProcessorDesc)
  END;
VAR
  ColorAttributePointerOpenGLProcessor__sinit: BOOLEAN;
  ColorAttributePointerOpenGLProcessor__sv_instance*: Object;
PROCEDURE ColorAttributePointerOpenGLProcessor__sget_instance*(): Object; BEGIN ColorAttributePointerOpenGLProcessor__clinit(); RETURN ColorAttributePointerOpenGLProcessor__sv_instance END ColorAttributePointerOpenGLProcessor__sget_instance;
PROCEDURE ColorAttributePointerOpenGLProcessor__sset_instance*(v: Object): Object; BEGIN ColorAttributePointerOpenGLProcessor__clinit(); ColorAttributePointerOpenGLProcessor__sv_instance := v; RETURN v END ColorAttributePointerOpenGLProcessor__sset_instance;
PROCEDURE ColorAttributePointerOpenGLProcessor__clinit*();
BEGIN
    IF ColorAttributePointerOpenGLProcessor__sinit THEN RETURN END;
    ColorAttributePointerOpenGLProcessor__sinit := TRUE;
    ObjectThreedOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorAttributePointerOpenGLProcessor__sv_instance := ColorAttributePointerOpenGLProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorAttributePointerOpenGLProcessor__clinit;
PROCEDURE ColorAttributePointerOpenGLProcessor__initFields*(this: ColorAttributePointerOpenGLProcessor);
BEGIN
END ColorAttributePointerOpenGLProcessor__initFields;
PROCEDURE ColorAttributePointerOpenGLProcessor__s_getInstance_0__p*(): Object;
BEGIN
    ColorAttributePointerOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ColorAttributePointerOpenGLProcessor__sget_instance();
    RETURN NIL;
END ColorAttributePointerOpenGLProcessor__s_getInstance_0__p;
PROCEDURE ColorAttributePointerOpenGLProcessor__init_0__p*(this: ColorAttributePointerOpenGLProcessor);
BEGIN
    ObjectThreedOpenGLProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorAttributePointerOpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorAttributePointerOpenGLProcessor__init_0__p;
PROCEDURE ColorAttributePointerOpenGLProcessor__new_0__p*(): Object;
  VAR this: ColorAttributePointerOpenGLProcessor;
BEGIN
    ColorAttributePointerOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorAttributePointerOpenGLProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorAttributePointerOpenGLProcessor__new_0__p;
PROCEDURE (VAR this: ColorAttributePointerOpenGLProcessorDesc) m_process_2__pOO_rV*(l_gl: Object; l_anyType: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;


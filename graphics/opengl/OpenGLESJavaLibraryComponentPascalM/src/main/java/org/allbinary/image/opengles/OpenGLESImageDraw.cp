(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESImageDraw extends Object*)
TYPE
  OpenGLESImageDraw* = POINTER TO OpenGLESImageDrawDesc;
  OpenGLESImageDrawDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLESImageDraw__sinit: BOOLEAN;
  OpenGLESImageDraw__sv_instance*: Object;
PROCEDURE OpenGLESImageDraw__sget_instance*(): Object; BEGIN OpenGLESImageDraw__clinit(); RETURN OpenGLESImageDraw__sv_instance END OpenGLESImageDraw__sget_instance;
PROCEDURE OpenGLESImageDraw__sset_instance*(v: Object): Object; BEGIN OpenGLESImageDraw__clinit(); OpenGLESImageDraw__sv_instance := v; RETURN v END OpenGLESImageDraw__sset_instance;
PROCEDURE OpenGLESImageDraw__clinit*();
BEGIN
    IF OpenGLESImageDraw__sinit THEN RETURN END;
    OpenGLESImageDraw__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImageDraw__sv_instance := OpenGLESImageDraw__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImageDraw__clinit;
PROCEDURE OpenGLESImageDraw__initFields*(this: OpenGLESImageDraw);
BEGIN
END OpenGLESImageDraw__initFields;
PROCEDURE OpenGLESImageDraw__init_0__p*(this: OpenGLESImageDraw);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImageDraw__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImageDraw__init_0__p;
PROCEDURE OpenGLESImageDraw__new_0__p*(): Object;
  VAR this: OpenGLESImageDraw;
BEGIN
    OpenGLESImageDraw__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESImageDraw__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESImageDraw__new_0__p;
PROCEDURE OpenGLESImageDraw__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLESImageDraw__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLESImageDraw__sget_instance();
    RETURN NIL;
END OpenGLESImageDraw__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLESImageDrawDesc) m_drawRegion_9__pOIFFFFIII_rV*(l_gl: Object; l_viewHeight: INTEGER; l_x_src: SHORTREAL; l_y_src: SHORTREAL; l_width: SHORTREAL; l_height: SHORTREAL; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
END m_drawRegion_9__pOIFFFFIII_rV;
PROCEDURE (VAR this: OpenGLESImageDrawDesc) m_draw_4__pOIII_rV*(l_gl: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
END m_draw_4__pOIII_rV;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESGL11VBOImageFactory extends OpenGLImageFactory*)
TYPE
  OpenGLESGL11VBOImageFactory* = POINTER TO OpenGLESGL11VBOImageFactoryDesc;
  OpenGLESGL11VBOImageFactoryDesc* = EXTENSIBLE RECORD (OpenGLImageFactoryDesc)
  END;
VAR
  OpenGLESGL11VBOImageFactory__sinit: BOOLEAN;
PROCEDURE OpenGLESGL11VBOImageFactory__clinit*();
BEGIN
    IF OpenGLESGL11VBOImageFactory__sinit THEN RETURN END;
    OpenGLESGL11VBOImageFactory__sinit := TRUE;
    OpenGLImageFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL11VBOImageFactory__clinit;
PROCEDURE OpenGLESGL11VBOImageFactory__initFields*(this: OpenGLESGL11VBOImageFactory);
BEGIN
END OpenGLESGL11VBOImageFactory__initFields;
PROCEDURE OpenGLESGL11VBOImageFactory__init_0__p*(this: OpenGLESGL11VBOImageFactory);
BEGIN
    OpenGLImageFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESGL11VBOImageFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL11VBOImageFactory__init_0__p;
PROCEDURE OpenGLESGL11VBOImageFactory__new_0__p*(): Object;
  VAR this: OpenGLESGL11VBOImageFactory;
BEGIN
    OpenGLESGL11VBOImageFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESGL11VBOImageFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESGL11VBOImageFactory__new_0__p;
PROCEDURE (VAR this: OpenGLESGL11VBOImageFactoryDesc) m_getInstance_3__pOOO_rO*(l_image: Object; l_bitmapFactory: Object; l_textureFactory: Object): Object, EXTENSIBLE;
BEGIN
        RETURN OpenGLESGL10Image__new_3__hOOO(l_image, l_bitmapFactory, l_textureFactory);
    RETURN NIL;
END m_getInstance_3__pOOO_rO;


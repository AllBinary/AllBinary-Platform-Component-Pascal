(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESGL10ImageFactory extends OpenGLImageFactory*)
TYPE
  OpenGLESGL10ImageFactory* = POINTER TO OpenGLESGL10ImageFactoryDesc;
  OpenGLESGL10ImageFactoryDesc* = EXTENSIBLE RECORD (OpenGLImageFactoryDesc)
  END;
VAR
  OpenGLESGL10ImageFactory__sinit: BOOLEAN;
PROCEDURE OpenGLESGL10ImageFactory__clinit*();
BEGIN
    IF OpenGLESGL10ImageFactory__sinit THEN RETURN END;
    OpenGLESGL10ImageFactory__sinit := TRUE;
    OpenGLImageFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL10ImageFactory__clinit;
PROCEDURE OpenGLESGL10ImageFactory__initFields*(this: OpenGLESGL10ImageFactory);
BEGIN
END OpenGLESGL10ImageFactory__initFields;
PROCEDURE OpenGLESGL10ImageFactory__init_0__p*(this: OpenGLESGL10ImageFactory);
BEGIN
    OpenGLImageFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESGL10ImageFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL10ImageFactory__init_0__p;
PROCEDURE OpenGLESGL10ImageFactory__new_0__p*(): Object;
  VAR this: OpenGLESGL10ImageFactory;
BEGIN
    OpenGLESGL10ImageFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESGL10ImageFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESGL10ImageFactory__new_0__p;
PROCEDURE (VAR this: OpenGLESGL10ImageFactoryDesc) m_getInstance_3__pOOO_rO*(l_image: Object; l_bitmapFactory: Object; l_textureFactory: Object): Object, EXTENSIBLE;
BEGIN
        RETURN OpenGLESGL10Image__new_3__hOOO(l_image, l_bitmapFactory, l_textureFactory);
    RETURN NIL;
END m_getInstance_3__pOOO_rO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESGL11ExtImageFactory extends OpenGLImageFactory*)
TYPE
  OpenGLESGL11ExtImageFactory* = POINTER TO OpenGLESGL11ExtImageFactoryDesc;
  OpenGLESGL11ExtImageFactoryDesc* = EXTENSIBLE RECORD (OpenGLImageFactoryDesc)
  END;
VAR
  OpenGLESGL11ExtImageFactory__sinit: BOOLEAN;
PROCEDURE OpenGLESGL11ExtImageFactory__clinit*();
BEGIN
    IF OpenGLESGL11ExtImageFactory__sinit THEN RETURN END;
    OpenGLESGL11ExtImageFactory__sinit := TRUE;
    OpenGLImageFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL11ExtImageFactory__clinit;
PROCEDURE OpenGLESGL11ExtImageFactory__initFields*(this: OpenGLESGL11ExtImageFactory);
BEGIN
END OpenGLESGL11ExtImageFactory__initFields;
PROCEDURE OpenGLESGL11ExtImageFactory__init_0__p*(this: OpenGLESGL11ExtImageFactory);
BEGIN
    OpenGLImageFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESGL11ExtImageFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL11ExtImageFactory__init_0__p;
PROCEDURE OpenGLESGL11ExtImageFactory__new_0__p*(): Object;
  VAR this: OpenGLESGL11ExtImageFactory;
BEGIN
    OpenGLESGL11ExtImageFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESGL11ExtImageFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESGL11ExtImageFactory__new_0__p;
PROCEDURE (VAR this: OpenGLESGL11ExtImageFactoryDesc) m_getInstance_3__pOOO_rO*(l_image: Object; l_bitmapFactory: Object; l_textureFactory: Object): Object, EXTENSIBLE;
BEGIN
        RETURN OpenGLESGL11ExtImage__new_3__hOOO(l_image, l_bitmapFactory, l_textureFactory);
    RETURN NIL;
END m_getInstance_3__pOOO_rO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass ImageFactory extends Object*)
TYPE
  ImageFactory* = POINTER TO ImageFactoryDesc;
  ImageFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ImageFactory__sinit: BOOLEAN;
  ImageFactory__sv_instance*: Object;
PROCEDURE ImageFactory__sget_instance*(): Object; BEGIN ImageFactory__clinit(); RETURN ImageFactory__sv_instance END ImageFactory__sget_instance;
PROCEDURE ImageFactory__sset_instance*(v: Object): Object; BEGIN ImageFactory__clinit(); ImageFactory__sv_instance := v; RETURN v END ImageFactory__sset_instance;
PROCEDURE ImageFactory__clinit*();
BEGIN
    IF ImageFactory__sinit THEN RETURN END;
    ImageFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageFactory__sv_instance := ImageFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageFactory__clinit;
PROCEDURE ImageFactory__initFields*(this: ImageFactory);
BEGIN
END ImageFactory__initFields;
PROCEDURE ImageFactory__init_0__p*(this: ImageFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageFactory__init_0__p;
PROCEDURE ImageFactory__new_0__p*(): Object;
  VAR this: ImageFactory;
BEGIN
    ImageFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageFactory__new_0__p;
PROCEDURE ImageFactory__s_getInstance_0__p*(): Object;
BEGIN
    ImageFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageFactory__sget_instance();
    RETURN NIL;
END ImageFactory__s_getInstance_0__p;
PROCEDURE (VAR this: ImageFactoryDesc) m_createImageUrl_1__pT_rO*(l_url: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Image__s_createImage_1__hT(l_url);
    RETURN NIL;
END m_createImageUrl_1__pT_rO;
PROCEDURE (VAR this: ImageFactoryDesc) m_createImage_3__pTII_rO*(l_caller: Object; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jm_createImageWH_2__hII__cMIDPUtil(MIDPUtil__s_getInstance_0__h(), l_width, l_height);
    RETURN NIL;
END m_createImage_3__pTII_rO;
PROCEDURE (VAR this: ImageFactoryDesc) m_createImageFromInputStream_2__pOO_rO*(l_key: Object; l_inputStream: Object): Object, EXTENSIBLE;
  VAR
    l_image: Object;
BEGIN
        l_image := jm_createImageFromInputStream_1__hO__cMIDPUtil(MIDPUtil__s_getInstance_0__h(), l_inputStream);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_createImageFromInputStream_2__pOO_rO;
PROCEDURE (VAR this: ImageFactoryDesc) m_createImageFromInputStream_1__pO_rO*(l_inputStream: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_createImageFromInputStream_1__hO__cMIDPUtil(MIDPUtil__s_getInstance_0__h(), l_inputStream);
    RETURN NIL;
END m_createImageFromInputStream_1__pO_rO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison*)

(*jclass ImageComparisonResultFrameCacheable extends Object implements CacheableInterface*)
TYPE
  ImageComparisonResultFrameCacheable* = POINTER TO ImageComparisonResultFrameCacheableDesc;
  ImageComparisonResultFrameCacheableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_frame*: Object;
    f_imageComparisonResult*: Object;
  END;
VAR
  ImageComparisonResultFrameCacheable__sinit: BOOLEAN;
PROCEDURE ImageComparisonResultFrameCacheable__clinit*();
BEGIN
    IF ImageComparisonResultFrameCacheable__sinit THEN RETURN END;
    ImageComparisonResultFrameCacheable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparisonResultFrameCacheable__clinit;
PROCEDURE ImageComparisonResultFrameCacheable__initFields*(this: ImageComparisonResultFrameCacheable);
BEGIN
END ImageComparisonResultFrameCacheable__initFields;
PROCEDURE ImageComparisonResultFrameCacheable__init_2__pOO*(this: ImageComparisonResultFrameCacheable; l_imageComparisonResult: Object; l_frame: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageComparisonResultFrameCacheable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ImageComparisonResultFrameCacheable__u_setImageComparisonResult_1__hO(this, l_imageComparisonResult);
        IF jr_exc # NIL THEN RETURN END;
        this.f_frame := l_frame;
END ImageComparisonResultFrameCacheable__init_2__pOO;
PROCEDURE ImageComparisonResultFrameCacheable__new_2__pOO*(l_imageComparisonResult: Object; l_frame: Object): Object;
  VAR this: ImageComparisonResultFrameCacheable;
BEGIN
    ImageComparisonResultFrameCacheable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageComparisonResultFrameCacheable__init_2__pOO(this, l_imageComparisonResult, l_frame);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageComparisonResultFrameCacheable__new_2__pOO;
PROCEDURE (VAR this: ImageComparisonResultFrameCacheableDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_frame;
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: ImageComparisonResultFrameCacheableDesc) m_getFrame_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_frame;
    RETURN NIL;
END m_getFrame_0__p_rO;
PROCEDURE (VAR this: ImageComparisonResultFrameCacheableDesc) m_setFrame_1__pO_rV*(l_frame: Object), EXTENSIBLE;
BEGIN
        this.f_frame := l_frame;
END m_setFrame_1__pO_rV;
PROCEDURE (VAR this: ImageComparisonResultFrameCacheableDesc) m_getImageComparisonResult_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageComparisonResult;
    RETURN NIL;
END m_getImageComparisonResult_0__p_rO;
PROCEDURE (VAR this: ImageComparisonResultFrameCacheableDesc) m_setImageComparisonResult_1__pO_rV*(l_imageComparisonResult: Object), EXTENSIBLE;
BEGIN
        this.f_imageComparisonResult := l_imageComparisonResult;
END m_setImageComparisonResult_1__pO_rV;
PROCEDURE (VAR this: ImageComparisonResultFrameCacheableDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Frame: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hO__cStringMaker(l_stringBuffer, ImageComparisonResultFrameCacheable__u_getFrame_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;


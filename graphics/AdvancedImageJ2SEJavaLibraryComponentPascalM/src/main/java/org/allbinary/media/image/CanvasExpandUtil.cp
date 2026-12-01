(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass CanvasExpandUtil extends Object*)
TYPE
  CanvasExpandUtil* = POINTER TO CanvasExpandUtilDesc;
  CanvasExpandUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_stringUtil*: Object;
  END;
VAR
  CanvasExpandUtil__sinit: BOOLEAN;
  CanvasExpandUtil__sv_instance*: Object;
PROCEDURE CanvasExpandUtil__sget_instance*(): Object; BEGIN CanvasExpandUtil__clinit(); RETURN CanvasExpandUtil__sv_instance END CanvasExpandUtil__sget_instance;
PROCEDURE CanvasExpandUtil__sset_instance*(v: Object): Object; BEGIN CanvasExpandUtil__clinit(); CanvasExpandUtil__sv_instance := v; RETURN v END CanvasExpandUtil__sset_instance;
PROCEDURE CanvasExpandUtil__clinit*();
BEGIN
    IF CanvasExpandUtil__sinit THEN RETURN END;
    CanvasExpandUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CanvasExpandUtil__sv_instance := CanvasExpandUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CanvasExpandUtil__clinit;
PROCEDURE CanvasExpandUtil__initFields*(this: CanvasExpandUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CanvasExpandUtil__initFields;
PROCEDURE CanvasExpandUtil__init_0__p*(this: CanvasExpandUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CanvasExpandUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CanvasExpandUtil__init_0__p;
PROCEDURE CanvasExpandUtil__new_0__p*(): Object;
  VAR this: CanvasExpandUtil;
BEGIN
    CanvasExpandUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CanvasExpandUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasExpandUtil__new_0__p;
PROCEDURE CanvasExpandUtil__s_getInstance_0__p*(): Object;
BEGIN
    CanvasExpandUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CanvasExpandUtil__sget_instance();
    RETURN NIL;
END CanvasExpandUtil__s_getInstance_0__p;
PROCEDURE (VAR this: CanvasExpandUtilDesc) m_process_4__pOIIO_rV*(l_imageProcessorInput: Object; l_increaseX: INTEGER; l_increaseY: INTEGER; l_visitor: Object), EXTENSIBLE;
  VAR
    l_imageUtil: Object;
    l_bufferedImageArray: JObjArray;
    l_subBufferedImageArray: JObjArray;
    l_size: INTEGER;
    l_bufferedImage: Object;
    l_index: INTEGER;
BEGIN
        l_imageUtil := ImageUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_bufferedImageArray := jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput);
        IF jr_exc # NIL THEN RETURN END;
        l_subBufferedImageArray := jr_newObjArray(jr_alen(l_bufferedImageArray));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_bufferedImageArray);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_bufferedImage := l_bufferedImageArray.a[l_index];
            l_subBufferedImageArray.a[l_index] := jm_createBufferedImage_4__hOIIZ__cImageUtil(l_imageUtil, l_bufferedImage, (jm_getWidth_0__h__cBufferedImage(l_bufferedImage) + l_increaseX), (jm_getHeight_0__h__cBufferedImage(l_bufferedImage) + l_increaseY), FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_visit_3__hOTI__cImageProcessedVisitor(l_visitor, l_subBufferedImageArray.a[l_index], jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil), l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_4__pOIIO_rV;


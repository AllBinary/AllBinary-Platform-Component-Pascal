(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass CanvasTrimUtil extends Object*)
TYPE
  CanvasTrimUtil* = POINTER TO CanvasTrimUtilDesc;
  CanvasTrimUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_stringUtil*: Object;
  END;
VAR
  CanvasTrimUtil__sinit: BOOLEAN;
  CanvasTrimUtil__sv_instance*: Object;
PROCEDURE CanvasTrimUtil__sget_instance*(): Object; BEGIN CanvasTrimUtil__clinit(); RETURN CanvasTrimUtil__sv_instance END CanvasTrimUtil__sget_instance;
PROCEDURE CanvasTrimUtil__sset_instance*(v: Object): Object; BEGIN CanvasTrimUtil__clinit(); CanvasTrimUtil__sv_instance := v; RETURN v END CanvasTrimUtil__sset_instance;
PROCEDURE CanvasTrimUtil__clinit*();
BEGIN
    IF CanvasTrimUtil__sinit THEN RETURN END;
    CanvasTrimUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CanvasTrimUtil__sv_instance := CanvasTrimUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CanvasTrimUtil__clinit;
PROCEDURE CanvasTrimUtil__initFields*(this: CanvasTrimUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CanvasTrimUtil__initFields;
PROCEDURE CanvasTrimUtil__init_0__p*(this: CanvasTrimUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CanvasTrimUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CanvasTrimUtil__init_0__p;
PROCEDURE CanvasTrimUtil__new_0__p*(): Object;
  VAR this: CanvasTrimUtil;
BEGIN
    CanvasTrimUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CanvasTrimUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasTrimUtil__new_0__p;
PROCEDURE CanvasTrimUtil__s_getInstance_0__p*(): Object;
BEGIN
    CanvasTrimUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CanvasTrimUtil__sget_instance();
    RETURN NIL;
END CanvasTrimUtil__s_getInstance_0__p;
PROCEDURE (VAR this: CanvasTrimUtilDesc) m_process_6__pOIIIIO_rV*(l_imageProcessorInput: Object; l_cutCanvasFromLeftReduction: INTEGER; l_cutCanvasFromTopReduction: INTEGER; l_cutCanvasFromRightReduction: INTEGER; l_cutCanvasFromBottomReduction: INTEGER; l_visitor: Object), EXTENSIBLE;
  VAR
    l_bufferedImageArray: JObjArray;
    l_subBufferedImageArray: JObjArray;
    l_size: INTEGER;
    l_bufferedImage: Object;
    l_index: INTEGER;
BEGIN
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
            l_subBufferedImageArray.a[l_index] := jm_getSubimage_4__hIIUU__cBufferedImage(l_bufferedImage, l_cutCanvasFromLeftReduction, l_cutCanvasFromTopReduction, ((jm_getWidth_0__h__cBufferedImage(l_bufferedImage) - l_cutCanvasFromLeftReduction) - l_cutCanvasFromRightReduction), ((jm_getHeight_0__h__cBufferedImage(l_bufferedImage) - l_cutCanvasFromTopReduction) - l_cutCanvasFromBottomReduction));
            IF jr_exc # NIL THEN RETURN END;
            jm_visit_3__hOTI__cImageProcessedVisitor(l_visitor, l_subBufferedImageArray.a[l_index], jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil), l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_6__pOIIIIO_rV;


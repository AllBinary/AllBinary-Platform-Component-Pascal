(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageArrayRotationUtil extends Object*)
TYPE
  ImageArrayRotationUtil* = POINTER TO ImageArrayRotationUtilDesc;
  ImageArrayRotationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_TOTAL_ANGLE*: Object;
  END;
VAR
  ImageArrayRotationUtil__sinit: BOOLEAN;
  ImageArrayRotationUtil__sv_instance*: Object;
PROCEDURE ImageArrayRotationUtil__sget_instance*(): Object; BEGIN ImageArrayRotationUtil__clinit(); RETURN ImageArrayRotationUtil__sv_instance END ImageArrayRotationUtil__sget_instance;
PROCEDURE ImageArrayRotationUtil__sset_instance*(v: Object): Object; BEGIN ImageArrayRotationUtil__clinit(); ImageArrayRotationUtil__sv_instance := v; RETURN v END ImageArrayRotationUtil__sset_instance;
PROCEDURE ImageArrayRotationUtil__clinit*();
BEGIN
    IF ImageArrayRotationUtil__sinit THEN RETURN END;
    ImageArrayRotationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageArrayRotationUtil__sv_instance := ImageArrayRotationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationUtil__clinit;
PROCEDURE ImageArrayRotationUtil__initFields*(this: ImageArrayRotationUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOTAL_ANGLE := jr_str("totalAngle: ");
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationUtil__initFields;
PROCEDURE ImageArrayRotationUtil__init_0__p*(this: ImageArrayRotationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageArrayRotationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationUtil__init_0__p;
PROCEDURE ImageArrayRotationUtil__new_0__p*(): Object;
  VAR this: ImageArrayRotationUtil;
BEGIN
    ImageArrayRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageArrayRotationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageArrayRotationUtil__new_0__p;
PROCEDURE ImageArrayRotationUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageArrayRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageArrayRotationUtil__sget_instance();
    RETURN NIL;
END ImageArrayRotationUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ImageArrayRotationUtilDesc) m_process_3__pOTO_rV*(l_imageProcessorInput: Object; l_input: Object; l_visitor: Object), EXTENSIBLE;
  VAR
    l_totalAngle: Object;
    l_generatedBufferedImage: Object;
    l_bufferedImageArray: JObjArray;
    l_index: INTEGER;
BEGIN
        
        IF (l_input = jgetf_UP__cCommonStrings(this.f_commonStrings)) THEN
            l_totalAngle := Integer__s_valueOf_1__hI((-90));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_input = jgetf_DOWN__cCommonStrings(this.f_commonStrings)) THEN
            l_totalAngle := Integer__s_valueOf_1__hI(90);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_totalAngle := Integer__s_valueOf_1__hT(l_input);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        
        l_bufferedImageArray := jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_bufferedImageArray)) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_TOTAL_ANGLE, jr_strO(l_totalAngle)), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_generatedBufferedImage := jm_getRotatedImage_2__hOI__cImageJ2SERotationUtil(ImageJ2SERotationUtil__s_getInstance_0__h(), l_bufferedImageArray.a[l_index], jm_intValue_0__h__cInteger(l_totalAngle));
            IF jr_exc # NIL THEN RETURN END;
            jm_visit_3__hOTI__cImageProcessedVisitor(l_visitor, l_generatedBufferedImage, l_input, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_3__pOTO_rV;


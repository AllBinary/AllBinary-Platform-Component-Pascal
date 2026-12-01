(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.analysis*)

(*jclass ImageColorResults extends Object*)
TYPE
  ImageColorResults* = POINTER TO ImageColorResultsDesc;
  ImageColorResultsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_colorRange*: Object;
    f_colorAverage*: Object;
  END;
VAR
  ImageColorResults__sinit: BOOLEAN;
PROCEDURE ImageColorResults__clinit*();
BEGIN
    IF ImageColorResults__sinit THEN RETURN END;
    ImageColorResults__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageColorResults__clinit;
PROCEDURE ImageColorResults__initFields*(this: ImageColorResults);
BEGIN
END ImageColorResults__initFields;
PROCEDURE ImageColorResults__init_0__p*(this: ImageColorResults);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageColorResults__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ImageColorResults__u_setColorRange_1__hO(this, ColorRange__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_setMaxRed_1__hI__cColorRange(ImageColorResults__u_getColorRange_0__h(this), (-1));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMaxGreen_1__hI__cColorRange(ImageColorResults__u_getColorRange_0__h(this), (-1));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMaxBlue_1__hI__cColorRange(ImageColorResults__u_getColorRange_0__h(this), (-1));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinRed_1__hI__cColorRange(ImageColorResults__u_getColorRange_0__h(this), 256);
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinGreen_1__hI__cColorRange(ImageColorResults__u_getColorRange_0__h(this), 256);
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinBlue_1__hI__cColorRange(ImageColorResults__u_getColorRange_0__h(this), 256);
        IF jr_exc # NIL THEN RETURN END;
        ImageColorResults__u_setColorAverage_1__hO(this, ColorAverage__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END ImageColorResults__init_0__p;
PROCEDURE ImageColorResults__new_0__p*(): Object;
  VAR this: ImageColorResults;
BEGIN
    ImageColorResults__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageColorResults__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageColorResults__new_0__p;
PROCEDURE (VAR this: ImageColorResultsDesc) m_getColorRange_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_colorRange;
    RETURN NIL;
END m_getColorRange_0__p_rO;
PROCEDURE (VAR this: ImageColorResultsDesc) m_setColorRange_1__pO_rV*(l_colorRange: Object), EXTENSIBLE;
BEGIN
        this.f_colorRange := l_colorRange;
END m_setColorRange_1__pO_rV;
PROCEDURE (VAR this: ImageColorResultsDesc) m_getColorAverage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_colorAverage;
    RETURN NIL;
END m_getColorAverage_0__p_rO;
PROCEDURE (VAR this: ImageColorResultsDesc) m_setColorAverage_1__pO_rV*(l_colorAverage: Object), EXTENSIBLE;
BEGIN
        this.f_colorAverage := l_colorAverage;
END m_setColorAverage_1__pO_rV;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.analysis*)

(*jclass ImageAnalysisResults extends Object*)
TYPE
  ImageAnalysisResults* = POINTER TO ImageAnalysisResultsDesc;
  ImageAnalysisResultsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageColorRangeResults*: Object;
    f_imageColorResults*: Object;
    f_averageAmbientLevel*: SHORTREAL;
  END;
VAR
  ImageAnalysisResults__sinit: BOOLEAN;
PROCEDURE ImageAnalysisResults__clinit*();
BEGIN
    IF ImageAnalysisResults__sinit THEN RETURN END;
    ImageAnalysisResults__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageAnalysisResults__clinit;
PROCEDURE ImageAnalysisResults__initFields*(this: ImageAnalysisResults);
BEGIN
END ImageAnalysisResults__initFields;
PROCEDURE ImageAnalysisResults__init_0__p*(this: ImageAnalysisResults);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageAnalysisResults__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_imageColorRangeResults := ImageColorRangeResults__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageColorResults := ImageColorResults__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END ImageAnalysisResults__init_0__p;
PROCEDURE ImageAnalysisResults__new_0__p*(): Object;
  VAR this: ImageAnalysisResults;
BEGIN
    ImageAnalysisResults__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageAnalysisResults__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageAnalysisResults__new_0__p;
PROCEDURE (VAR this: ImageAnalysisResultsDesc) m_getImageColorRangeResults_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageColorRangeResults;
    RETURN NIL;
END m_getImageColorRangeResults_0__p_rO;
PROCEDURE (VAR this: ImageAnalysisResultsDesc) m_setImageColorRangeResults_1__pO_rV*(l_imageColorRangeResults: Object), EXTENSIBLE;
BEGIN
        this.f_imageColorRangeResults := l_imageColorRangeResults;
END m_setImageColorRangeResults_1__pO_rV;
PROCEDURE (VAR this: ImageAnalysisResultsDesc) m_getAverageAmbientLevel_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_averageAmbientLevel;
    RETURN 0.0E0;
END m_getAverageAmbientLevel_0__p_rF;
PROCEDURE (VAR this: ImageAnalysisResultsDesc) m_setAverageAmbientLevel_1__pF_rV*(l_averageAmbientLevel: SHORTREAL), EXTENSIBLE;
BEGIN
        this.f_averageAmbientLevel := l_averageAmbientLevel;
END m_setAverageAmbientLevel_1__pF_rV;
PROCEDURE (VAR this: ImageAnalysisResultsDesc) m_getImageColorResults_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageColorResults;
    RETURN NIL;
END m_getImageColorResults_0__p_rO;
PROCEDURE (VAR this: ImageAnalysisResultsDesc) m_setImageColorResults_1__pO_rV*(l_imageColorResults: Object), EXTENSIBLE;
BEGIN
        this.f_imageColorResults := l_imageColorResults;
END m_setImageColorResults_1__pO_rV;


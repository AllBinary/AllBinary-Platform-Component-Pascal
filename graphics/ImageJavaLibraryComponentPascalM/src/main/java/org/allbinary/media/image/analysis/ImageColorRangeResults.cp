(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.analysis*)

(*jclass ImageColorRangeResults extends Object*)
TYPE
  ImageColorRangeResults* = POINTER TO ImageColorRangeResultsDesc;
  ImageColorRangeResultsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_colorRangeInterface*: Object;
    f_matchingPixelsChecked*: LONGINT;
    f_totalPixelsChecked*: LONGINT;
  END;
VAR
  ImageColorRangeResults__sinit: BOOLEAN;
PROCEDURE ImageColorRangeResults__clinit*();
BEGIN
    IF ImageColorRangeResults__sinit THEN RETURN END;
    ImageColorRangeResults__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageColorRangeResults__clinit;
PROCEDURE ImageColorRangeResults__initFields*(this: ImageColorRangeResults);
BEGIN
END ImageColorRangeResults__initFields;
PROCEDURE ImageColorRangeResults__init_0__p*(this: ImageColorRangeResults);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageColorRangeResults__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ImageColorRangeResults__u_setColorRangeInterface_1__hO(this, jcast_ColorRangeInterface(ColorRange__new_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END ImageColorRangeResults__init_0__p;
PROCEDURE ImageColorRangeResults__new_0__p*(): Object;
  VAR this: ImageColorRangeResults;
BEGIN
    ImageColorRangeResults__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageColorRangeResults__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageColorRangeResults__new_0__p;
PROCEDURE (VAR this: ImageColorRangeResultsDesc) m_getColorRangeInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_colorRangeInterface;
    RETURN NIL;
END m_getColorRangeInterface_0__p_rO;
PROCEDURE (VAR this: ImageColorRangeResultsDesc) m_setColorRangeInterface_1__pO_rV*(l_colorRangeInterface: Object), EXTENSIBLE;
BEGIN
        this.f_colorRangeInterface := l_colorRangeInterface;
END m_setColorRangeInterface_1__pO_rV;
PROCEDURE (VAR this: ImageColorRangeResultsDesc) m_getMatchingPixelsChecked_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN this.f_matchingPixelsChecked;
    RETURN 0;
END m_getMatchingPixelsChecked_0__p_rJ;
PROCEDURE (VAR this: ImageColorRangeResultsDesc) m_setMatchingPixelsChecked_1__pJ_rV*(l_matchingPixelsChecked: LONGINT), EXTENSIBLE;
BEGIN
        this.f_matchingPixelsChecked := l_matchingPixelsChecked;
END m_setMatchingPixelsChecked_1__pJ_rV;
PROCEDURE (VAR this: ImageColorRangeResultsDesc) m_addMatchingPixelsChecked_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_matchingPixelsChecked := this.f_matchingPixelsChecked + 1;
END m_addMatchingPixelsChecked_0__p_rV;
PROCEDURE (VAR this: ImageColorRangeResultsDesc) m_getTotalPixelsChecked_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN this.f_totalPixelsChecked;
    RETURN 0;
END m_getTotalPixelsChecked_0__p_rJ;
PROCEDURE (VAR this: ImageColorRangeResultsDesc) m_addTotalPixelsChecked_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_totalPixelsChecked := this.f_totalPixelsChecked + 1;
END m_addTotalPixelsChecked_0__p_rV;
PROCEDURE (VAR this: ImageColorRangeResultsDesc) m_setTotalPixelsChecked_1__pJ_rV*(l_totalPixelsChecked: LONGINT), EXTENSIBLE;
BEGIN
        this.f_totalPixelsChecked := l_totalPixelsChecked;
END m_setTotalPixelsChecked_1__pJ_rV;
PROCEDURE (VAR this: ImageColorRangeResultsDesc) m_getPercent_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN ((jr_d2f(ImageColorRangeResults__u_getMatchingPixelsChecked_0__h(this.jself)) / jr_d2f(ImageColorRangeResults__u_getTotalPixelsChecked_0__h(this.jself))));
    RETURN 0.0E0;
END m_getPercent_0__p_rF;


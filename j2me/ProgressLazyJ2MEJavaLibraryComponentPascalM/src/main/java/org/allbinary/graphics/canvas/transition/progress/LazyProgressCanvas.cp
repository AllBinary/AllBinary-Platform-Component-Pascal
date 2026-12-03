(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.canvas.transition.progress*)

(*jclass LazyProgressCanvas extends ProgressCanvas*)
TYPE
  LazyProgressCanvas* = POINTER TO LazyProgressCanvasDesc;
  LazyProgressCanvasDesc* = EXTENSIBLE RECORD (ProgressCanvasDesc)
  END;
VAR
  LazyProgressCanvas__sinit: BOOLEAN;
PROCEDURE LazyProgressCanvas__clinit*();
BEGIN
    IF LazyProgressCanvas__sinit THEN RETURN END;
    LazyProgressCanvas__sinit := TRUE;
    ProgressCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LazyProgressCanvas__clinit;
PROCEDURE LazyProgressCanvas__initFields*(this: LazyProgressCanvas);
BEGIN
END LazyProgressCanvas__initFields;
PROCEDURE LazyProgressCanvas__init_3__pTOO*(this: LazyProgressCanvas; l_title: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ProgressCanvas__init_3__hTOO(this, l_title, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        LazyProgressCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END LazyProgressCanvas__init_3__pTOO;
PROCEDURE LazyProgressCanvas__new_3__pTOO*(l_title: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: LazyProgressCanvas;
BEGIN
    LazyProgressCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LazyProgressCanvas__init_3__pTOO(this, l_title, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LazyProgressCanvas__new_3__pTOO;
PROCEDURE (VAR this: LazyProgressCanvasDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
        LazyProgressCanvas__super_start_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_hasPainted := FALSE;
END m_start_0__p_rV;
PROCEDURE (VAR this: LazyProgressCanvasDesc) m_end_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N80256: Object;
    jexc_N80256: Object;
    jtbrk_N80256: BOOLEAN;
    jtcont_N80256: BOOLEAN;
  PROCEDURE jtry_N80256();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_END_METHOD_NAME__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            LazyProgressCanvas__u_endActual_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_paintable := this.f_GAUGE_PAINTABLE;
            jm_runTask_0__h__cImageCache(ImageCacheFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_progressEnded_0__h__cImageCache(ImageCacheFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80256;
BEGIN
        jtbrk_N80256 := FALSE; jtcont_N80256 := FALSE; jres_N80256 := NIL;
        jtry_N80256(); jres_N80256 := jr_takeExc();
        IF jres_N80256 # NIL THEN
            jexc_N80256 := jr_excObj(jres_N80256);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80256) THEN
                l_e := jexc_N80256;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_END_METHOD_NAME__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80256);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_end_0__p_rV;
PROCEDURE (VAR this: LazyProgressCanvasDesc) m_inGame_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_inGameProcessor := Processor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_inGame_0__p_rV;
PROCEDURE (VAR this: LazyProgressCanvasDesc) m_endFromInitialLazyLoadingComplete_0__p_rV*(), EXTENSIBLE;
BEGIN
        LazyProgressCanvas__super_endFromInitialLazyLoadingComplete_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintable := NullPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_endFromInitialLazyLoadingComplete_0__p_rV;
PROCEDURE (VAR this: LazyProgressCanvasDesc) m_endIfPaintedSinceStart_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF ((this.f_paintable = this.f_GAUGE_PAINTABLE) & this.f_hasPainted) THEN
            LazyProgressCanvas__u_endFromInitialLazyLoadingComplete_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_endIfPaintedSinceStart_0__p_rV;


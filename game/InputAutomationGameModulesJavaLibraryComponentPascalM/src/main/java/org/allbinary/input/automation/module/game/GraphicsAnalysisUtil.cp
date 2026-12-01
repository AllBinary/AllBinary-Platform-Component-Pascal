(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.game*)

(*jclass GraphicsAnalysisUtil extends Object*)
TYPE
  GraphicsAnalysisUtil* = POINTER TO GraphicsAnalysisUtilDesc;
  GraphicsAnalysisUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GraphicsAnalysisUtil__sinit: BOOLEAN;
  GraphicsAnalysisUtil__sv_MAX*: INTEGER;
PROCEDURE GraphicsAnalysisUtil__sget_MAX*(): INTEGER; BEGIN GraphicsAnalysisUtil__clinit(); RETURN GraphicsAnalysisUtil__sv_MAX END GraphicsAnalysisUtil__sget_MAX;
PROCEDURE GraphicsAnalysisUtil__sset_MAX*(v: INTEGER): INTEGER; BEGIN GraphicsAnalysisUtil__clinit(); GraphicsAnalysisUtil__sv_MAX := v; RETURN v END GraphicsAnalysisUtil__sset_MAX;
PROCEDURE GraphicsAnalysisUtil__clinit*();
BEGIN
    IF GraphicsAnalysisUtil__sinit THEN RETURN END;
    GraphicsAnalysisUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GraphicsAnalysisUtil__sv_MAX := 122;
END GraphicsAnalysisUtil__clinit;
PROCEDURE GraphicsAnalysisUtil__initFields*(this: GraphicsAnalysisUtil);
BEGIN
END GraphicsAnalysisUtil__initFields;
PROCEDURE GraphicsAnalysisUtil__init_0__p*(this: GraphicsAnalysisUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GraphicsAnalysisUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GraphicsAnalysisUtil__init_0__p;
PROCEDURE GraphicsAnalysisUtil__new_0__p*(): Object;
  VAR this: GraphicsAnalysisUtil;
BEGIN
    GraphicsAnalysisUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GraphicsAnalysisUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GraphicsAnalysisUtil__new_0__p;
PROCEDURE GraphicsAnalysisUtil__s_getNominator_4__pOOOO*(l_bufferedImage: Object; l_min_x: Object; l_max_x: Object; l_y: Object): REAL;
  VAR
    l_colorInteger: Object;
    l_automaticCacheInterface: Object;
    l_colorCacheable: Object;
    l_color: Object;
    l_index: INTEGER;
BEGIN
    GraphicsAnalysisUtil__clinit();
    IF jr_exc # NIL THEN RETURN 0.0 END;
        l_index := jm_intValue_0__h__cInteger(l_max_x);
        IF jr_exc # NIL THEN RETURN 0.0 END;
        WHILE (l_index > jm_intValue_0__h__cInteger(l_min_x)) DO
            IF jr_exc # NIL THEN RETURN 0.0 END;
            l_colorInteger := Integer__s_valueOf_1__hU(jm_getRGB_2__hII__cBufferedImage(l_bufferedImage, l_index, jm_intValue_0__h__cInteger(l_y)));
            IF jr_exc # NIL THEN RETURN 0.0 END;
            l_automaticCacheInterface := ColorCacheFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN 0.0 END;
            l_colorCacheable := jcast_ColorCacheable(jm_get_1__hO__cAutomaticCacheInterface(l_automaticCacheInterface, l_colorInteger));
            IF jr_exc # NIL THEN RETURN 0.0 END;
            l_color := jm_getColor_0__h__cColorCacheable(l_colorCacheable);
            IF jr_exc # NIL THEN RETURN 0.0 END;
            IF (((jm_getRed_0__h__cColor(l_color) < GraphicsAnalysisUtil__sget_MAX()) & (jm_getGreen_0__h__cColor(l_color) < GraphicsAnalysisUtil__sget_MAX())) & (jm_getBlue_0__h__cColor(l_color) < GraphicsAnalysisUtil__sget_MAX())) THEN
            ELSE
                RETURN jr_d((l_index - jm_intValue_0__h__cInteger(l_min_x)));
            END;
            IF jr_exc # NIL THEN RETURN 0.0 END;
            l_index := (l_index - 1);
            IF jr_exc # NIL THEN RETURN 0.0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0.0 END;
        RETURN 0.0E0;
    RETURN 0.0E0;
END GraphicsAnalysisUtil__s_getNominator_4__pOOOO;


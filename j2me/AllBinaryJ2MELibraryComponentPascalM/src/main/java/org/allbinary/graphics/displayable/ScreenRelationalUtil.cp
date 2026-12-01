(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable*)

(*jclass ScreenRelationalUtil extends Object*)
TYPE
  ScreenRelationalUtil* = POINTER TO ScreenRelationalUtilDesc;
  ScreenRelationalUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ScreenRelationalUtil__sinit: BOOLEAN;
  ScreenRelationalUtil__sv_instance*: Object;
PROCEDURE ScreenRelationalUtil__sget_instance*(): Object; BEGIN ScreenRelationalUtil__clinit(); RETURN ScreenRelationalUtil__sv_instance END ScreenRelationalUtil__sget_instance;
PROCEDURE ScreenRelationalUtil__sset_instance*(v: Object): Object; BEGIN ScreenRelationalUtil__clinit(); ScreenRelationalUtil__sv_instance := v; RETURN v END ScreenRelationalUtil__sset_instance;
PROCEDURE ScreenRelationalUtil__clinit*();
BEGIN
    IF ScreenRelationalUtil__sinit THEN RETURN END;
    ScreenRelationalUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScreenRelationalUtil__sv_instance := ScreenRelationalUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScreenRelationalUtil__clinit;
PROCEDURE ScreenRelationalUtil__initFields*(this: ScreenRelationalUtil);
BEGIN
END ScreenRelationalUtil__initFields;
PROCEDURE ScreenRelationalUtil__init_0__p*(this: ScreenRelationalUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenRelationalUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScreenRelationalUtil__init_0__p;
PROCEDURE ScreenRelationalUtil__new_0__p*(): Object;
  VAR this: ScreenRelationalUtil;
BEGIN
    ScreenRelationalUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenRelationalUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenRelationalUtil__new_0__p;
PROCEDURE ScreenRelationalUtil__s_getInstance_0__p*(): Object;
BEGIN
    ScreenRelationalUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScreenRelationalUtil__sget_instance();
    RETURN NIL;
END ScreenRelationalUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ScreenRelationalUtilDesc) m_getScaleImage_1__pO_rF*(l_image: Object): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN ScreenRelationalUtil__u_getScaleWH_2__hII(this.jself, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image));
    RETURN 0.0E0;
END m_getScaleImage_1__pO_rF;
PROCEDURE (VAR this: ScreenRelationalUtilDesc) m_getScaleWH_2__pII_rF*(l_aWidth: INTEGER; l_aHeight: INTEGER): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN ScreenRelationalUtil__u_getScaleWHA_3__hIII(this.jself, l_aWidth, l_aHeight, 20);
    RETURN 0.0E0;
END m_getScaleWH_2__pII_rF;
PROCEDURE (VAR this: ScreenRelationalUtilDesc) m_getScaleWHA_3__pIII_rF*(l_aWidth: INTEGER; l_aHeight: INTEGER; l_add: INTEGER): SHORTREAL, EXTENSIBLE;
  VAR
    l_displayInfoSingleton: Object;
    l_last: JIntArray;
    l_width: SHORTREAL;
    l_height: SHORTREAL;
    l_largestSize: SHORTREAL;
    l_scale: SHORTREAL;
BEGIN
        l_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0.0 END;
        l_last := jm_getLast_0__h__cDisplayInfoSingleton(l_displayInfoSingleton);
        IF jr_exc # NIL THEN RETURN 0.0 END;
        l_width := jr_d2f(l_last.a[jgetf_WIDTH__cDisplayInfoSingleton(l_displayInfoSingleton)]);
        IF jr_exc # NIL THEN RETURN 0.0 END;
        l_height := jr_d2f(l_last.a[jgetf_HEIGHT__cDisplayInfoSingleton(l_displayInfoSingleton)]);
        IF jr_exc # NIL THEN RETURN 0.0 END;
        l_largestSize := l_width;
        IF (l_largestSize < l_height) THEN
            l_largestSize := l_height;
        END;
        IF jr_exc # NIL THEN RETURN 0.0 END;
        l_scale := ((l_largestSize) / jr_d2f(l_aWidth));
        IF jr_exc # NIL THEN RETURN 0.0 END;
        RETURN l_scale;
    RETURN 0.0E0;
END m_getScaleWHA_3__pIII_rF;
PROCEDURE (VAR this: ScreenRelationalUtilDesc) m_getScaledHeight_2__pII_rI*(l_aWidth: INTEGER; l_aHeight: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_d2i(((ScreenRelationalUtil__u_getScaleWH_2__hII(this.jself, l_aWidth, l_aHeight) * jr_d2f(l_aHeight))));
    RETURN 0;
END m_getScaledHeight_2__pII_rI;
PROCEDURE (VAR this: ScreenRelationalUtilDesc) m_getScaledHeightAdd_3__pIII_rI*(l_aWidth: INTEGER; l_aHeight: INTEGER; l_add: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_d2i(((ScreenRelationalUtil__u_getScaleWHA_3__hIII(this.jself, l_aWidth, l_aHeight, l_add) * jr_d2f(l_aHeight))));
    RETURN 0;
END m_getScaledHeightAdd_3__pIII_rI;


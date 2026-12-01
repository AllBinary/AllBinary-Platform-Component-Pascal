(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass ColorFromEventUtil extends Object*)
TYPE
  ColorFromEventUtil* = POINTER TO ColorFromEventUtilDesc;
  ColorFromEventUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_YELLOW*: Object;
    f_COLOR_INT*: INTEGER;
  END;
VAR
  ColorFromEventUtil__sinit: BOOLEAN;
  ColorFromEventUtil__sv_instance*: Object;
PROCEDURE ColorFromEventUtil__sget_instance*(): Object; BEGIN ColorFromEventUtil__clinit(); RETURN ColorFromEventUtil__sv_instance END ColorFromEventUtil__sget_instance;
PROCEDURE ColorFromEventUtil__sset_instance*(v: Object): Object; BEGIN ColorFromEventUtil__clinit(); ColorFromEventUtil__sv_instance := v; RETURN v END ColorFromEventUtil__sset_instance;
PROCEDURE ColorFromEventUtil__clinit*();
BEGIN
    IF ColorFromEventUtil__sinit THEN RETURN END;
    ColorFromEventUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorFromEventUtil__sv_instance := ColorFromEventUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorFromEventUtil__clinit;
PROCEDURE ColorFromEventUtil__initFields*(this: ColorFromEventUtil);
BEGIN
    this.f_YELLOW := jgetf_YELLOW__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_COLOR_INT := jm_intValue_0__h__cBasicColor(this.f_YELLOW);
    IF jr_exc # NIL THEN RETURN END;
END ColorFromEventUtil__initFields;
PROCEDURE ColorFromEventUtil__init_0__p*(this: ColorFromEventUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorFromEventUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorFromEventUtil__init_0__p;
PROCEDURE ColorFromEventUtil__new_0__p*(): Object;
  VAR this: ColorFromEventUtil;
BEGIN
    ColorFromEventUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorFromEventUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorFromEventUtil__new_0__p;
PROCEDURE ColorFromEventUtil__s_getInstance_0__p*(): Object;
BEGIN
    ColorFromEventUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ColorFromEventUtil__sget_instance();
    RETURN NIL;
END ColorFromEventUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ColorFromEventUtilDesc) m_getForegroundColor_1__pO_rO*(l_gameCanvasInterface: Object): Object, EXTENSIBLE;
  VAR
    l_color: Object;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_foregroundBasicColor: Object;
BEGIN
        l_color := this.f_YELLOW;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(jm_getLayerManager_0__h__cAllBinaryGameCanvas(l_gameCanvasInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_geographicMapInterface # NIL) THEN
            l_foregroundBasicColor := jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_color := l_foregroundBasicColor;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_color;
    RETURN NIL;
END m_getForegroundColor_1__pO_rO;


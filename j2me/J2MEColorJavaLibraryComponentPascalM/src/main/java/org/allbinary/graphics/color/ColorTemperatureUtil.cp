(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass ColorTemperatureUtil extends Object*)
TYPE
  ColorTemperatureUtil* = POINTER TO ColorTemperatureUtilDesc;
  ColorTemperatureUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_basicColorFactory*: Object;
  END;
VAR
  ColorTemperatureUtil__sinit: BOOLEAN;
  ColorTemperatureUtil__sv_instance*: Object;
PROCEDURE ColorTemperatureUtil__sget_instance*(): Object; BEGIN ColorTemperatureUtil__clinit(); RETURN ColorTemperatureUtil__sv_instance END ColorTemperatureUtil__sget_instance;
PROCEDURE ColorTemperatureUtil__sset_instance*(v: Object): Object; BEGIN ColorTemperatureUtil__clinit(); ColorTemperatureUtil__sv_instance := v; RETURN v END ColorTemperatureUtil__sset_instance;
PROCEDURE ColorTemperatureUtil__clinit*();
BEGIN
    IF ColorTemperatureUtil__sinit THEN RETURN END;
    ColorTemperatureUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorTemperatureUtil__sv_instance := ColorTemperatureUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorTemperatureUtil__clinit;
PROCEDURE ColorTemperatureUtil__initFields*(this: ColorTemperatureUtil);
BEGIN
    this.f_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorTemperatureUtil__initFields;
PROCEDURE ColorTemperatureUtil__init_0__p*(this: ColorTemperatureUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorTemperatureUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorTemperatureUtil__init_0__p;
PROCEDURE ColorTemperatureUtil__new_0__p*(): Object;
  VAR this: ColorTemperatureUtil;
BEGIN
    ColorTemperatureUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorTemperatureUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorTemperatureUtil__new_0__p;
PROCEDURE ColorTemperatureUtil__s_getInstance_0__p*(): Object;
BEGIN
    ColorTemperatureUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ColorTemperatureUtil__sget_instance();
    RETURN NIL;
END ColorTemperatureUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ColorTemperatureUtilDesc) m_getBasicColor_1__pI_rO*(l_thirdTemp: INTEGER): Object, EXTENSIBLE;
  VAR
    l_basicColor: Object;
BEGIN
        l_basicColor := jgetf_RED__cBasicColorFactory(this.f_basicColorFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_thirdTemp > 3700) THEN
            l_basicColor := jgetf_PURPLE__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (l_thirdTemp > 3200) THEN
            l_basicColor := jgetf_BLUE__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (l_thirdTemp > 2700) THEN
            l_basicColor := jgetf_PUCE__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (l_thirdTemp > 2200) THEN
            l_basicColor := jgetf_WHITE__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (l_thirdTemp > 1700) THEN
            l_basicColor := jgetf_GREEN__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (l_thirdTemp > 1200) THEN
            l_basicColor := jgetf_YELLOW__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (l_thirdTemp > 700) THEN
            l_basicColor := jgetf_ORANGE__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_basicColor;
    RETURN NIL;
END m_getBasicColor_1__pI_rO;


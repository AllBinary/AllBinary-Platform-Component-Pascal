(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media*)

(*jclass DisplaysUtil extends Object*)
TYPE
  DisplaysUtil* = POINTER TO DisplaysUtilDesc;
  DisplaysUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DisplaysUtil__sinit: BOOLEAN;
  DisplaysUtil__sv_instance*: Object;
PROCEDURE DisplaysUtil__sget_instance*(): Object; BEGIN DisplaysUtil__clinit(); RETURN DisplaysUtil__sv_instance END DisplaysUtil__sget_instance;
PROCEDURE DisplaysUtil__sset_instance*(v: Object): Object; BEGIN DisplaysUtil__clinit(); DisplaysUtil__sv_instance := v; RETURN v END DisplaysUtil__sset_instance;
PROCEDURE DisplaysUtil__clinit*();
BEGIN
    IF DisplaysUtil__sinit THEN RETURN END;
    DisplaysUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DisplaysUtil__sv_instance := DisplaysUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DisplaysUtil__clinit;
PROCEDURE DisplaysUtil__initFields*(this: DisplaysUtil);
BEGIN
END DisplaysUtil__initFields;
PROCEDURE DisplaysUtil__init_0__p*(this: DisplaysUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DisplaysUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DisplaysUtil__init_0__p;
PROCEDURE DisplaysUtil__new_0__p*(): Object;
  VAR this: DisplaysUtil;
BEGIN
    DisplaysUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DisplaysUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DisplaysUtil__new_0__p;
PROCEDURE DisplaysUtil__s_getInstance_0__p*(): Object;
BEGIN
    DisplaysUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DisplaysUtil__sget_instance();
    RETURN NIL;
END DisplaysUtil__s_getInstance_0__p;
PROCEDURE (VAR this: DisplaysUtilDesc) m_getPrimaryScreenSize_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_dimension: Object;
BEGIN
        l_dimension := jm_getScreenSize_0__h(Toolkit__s_getDefaultToolkit_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Rectangle__new_3__hOII(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), jgetf_width__cDimension(l_dimension), jgetf_height__cDimension(l_dimension));
    RETURN NIL;
END m_getPrimaryScreenSize_0__p_rO;
PROCEDURE (VAR this: DisplaysUtilDesc) m_getScreenSizesAsRectangleArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
  VAR
    l_graphicsEnvironment: Object;
    l_graphicsDeviceArray: JObjArray;
    l_graphicsDevice: Object;
    l_displayMode: Object;
    l_rectangle: Object;
    l_size: INTEGER;
    l_rectangleArray: JObjArray;
    l_index: INTEGER;
BEGIN
        l_graphicsEnvironment := GraphicsEnvironment__s_getLocalGraphicsEnvironment_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_graphicsDeviceArray := jm_getScreenDevices_0__h__cGraphicsEnvironment(l_graphicsEnvironment);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        
        l_size := jr_alen(l_graphicsDeviceArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_rectangleArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_graphicsDevice := l_graphicsDeviceArray.a[l_index];
            l_displayMode := jm_getDisplayMode_0__h__cGraphicsDevice(l_graphicsDevice);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_rectangle := Rectangle__new_3__hOII(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), jm_getWidth_0__h__cDisplayMode(l_displayMode), jm_getHeight_0__h__cDisplayMode(l_displayMode));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_rectangleArray.a[l_index] := l_rectangle;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_rectangleArray;
    RETURN NIL;
END m_getScreenSizesAsRectangleArray_0__p_rAO;


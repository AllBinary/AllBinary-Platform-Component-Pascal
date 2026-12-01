(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass CommandTextItemArrayFactory extends Object*)
TYPE
  CommandTextItemArrayFactory* = POINTER TO CommandTextItemArrayFactoryDesc;
  CommandTextItemArrayFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
    f_visitorInterface*: Object;
  END;
VAR
  CommandTextItemArrayFactory__sinit: BOOLEAN;
PROCEDURE CommandTextItemArrayFactory__clinit*();
BEGIN
    IF CommandTextItemArrayFactory__sinit THEN RETURN END;
    CommandTextItemArrayFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CommandTextItemArrayFactory__clinit;
PROCEDURE CommandTextItemArrayFactory__initFields*(this: CommandTextItemArrayFactory);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommandTextItemArrayFactory__initFields;
PROCEDURE CommandTextItemArrayFactory__init_1__pO*(this: CommandTextItemArrayFactory; l_visitorInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CommandTextItemArrayFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_visitorInterface := l_visitorInterface;
END CommandTextItemArrayFactory__init_1__pO;
PROCEDURE CommandTextItemArrayFactory__new_1__pO*(l_visitorInterface: Object): Object;
  VAR this: CommandTextItemArrayFactory;
BEGIN
    CommandTextItemArrayFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommandTextItemArrayFactory__init_1__pO(this, l_visitorInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommandTextItemArrayFactory__new_1__pO;
PROCEDURE (VAR this: CommandTextItemArrayFactoryDesc) m_getInstance_3__pOOO_rAO*(l_vector: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): JObjArray, EXTENSIBLE;
  VAR
    l_vectorUtil: Object;
    l_size: INTEGER;
    l_textItem: Object;
    l_priorityLimit: INTEGER;
    l_displayInfo: Object;
    l_isLargeEnoughDisplayForBigMenu: BOOLEAN;
    l_command: Object;
    l_aBoolean: Object;
    l_index: INTEGER;
    l_textItemArray: JObjArray;
    l_size2: INTEGER;
BEGIN
        l_vectorUtil := VectorUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_getSize_1__hO__cVectorUtil(l_vectorUtil, l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_priorityLimit := 7;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_isLargeEnoughDisplayForBigMenu := (((jm_isPortrait_0__h__cDisplayInfoSingleton(l_displayInfo) & (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) >= jgetf_MEDIUM_WIDTH__cScreenInfo(ScreenInfo__s_getInstance_0__h())))) OR (((~jm_isPortrait_0__h__cDisplayInfoSingleton(l_displayInfo)) & (jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) >= jgetf_MEDIUM_WIDTH__cScreenInfo(ScreenInfo__s_getInstance_0__h())))));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((~l_isLargeEnoughDisplayForBigMenu) & (l_size > 3)) THEN
            l_priorityLimit := 3;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_command := jcast_Command(jm_elementAt_2__hOI__cVectorUtil(l_vectorUtil, l_vector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_getPriority_0__h__cCommand(l_command) < l_priorityLimit) THEN
                l_aBoolean := jcast_Boolean(jm_visit_1__hO__cVisitor(this.f_visitorInterface, l_command));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jm_booleanValue_0__h__cBoolean(l_aBoolean) THEN
                    l_textItem := CommandTextItem__new_5__hOITOO(l_command, LcduiImageItem__sget_LAYOUT_DEFAULT(), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), l_backgroundBasicColor, l_foregroundBasicColor);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_add_1__hO__cBasicArrayList(this.f_list, l_textItem);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_textItemArray := jr_newObjArray(jm_size_0__h__cBasicArrayList(this.f_list));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size2 := jr_alen(l_textItemArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size2) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_textItemArray.a[l_index] := jcast_ABCustomItem(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_textItemArray;
    RETURN NIL;
END m_getInstance_3__pOOO_rAO;


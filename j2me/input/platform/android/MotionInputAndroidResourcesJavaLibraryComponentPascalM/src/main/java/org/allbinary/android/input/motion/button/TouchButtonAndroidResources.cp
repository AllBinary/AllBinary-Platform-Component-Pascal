(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion.button*)

(*jclass TouchButtonAndroidResources extends Init*)
TYPE
  TouchButtonAndroidResources* = POINTER TO TouchButtonAndroidResourcesDesc;
  TouchButtonAndroidResourcesDesc* = EXTENSIBLE RECORD (InitDesc)
  END;
VAR
  TouchButtonAndroidResources__sinit: BOOLEAN;
PROCEDURE TouchButtonAndroidResources__clinit*();
BEGIN
    IF TouchButtonAndroidResources__sinit THEN RETURN END;
    TouchButtonAndroidResources__sinit := TRUE;
    Init__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonAndroidResources__clinit;
PROCEDURE TouchButtonAndroidResources__initFields*(this: TouchButtonAndroidResources);
BEGIN
END TouchButtonAndroidResources__initFields;
PROCEDURE TouchButtonAndroidResources__init_0__p*(this: TouchButtonAndroidResources);
BEGIN
    Init__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonAndroidResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonAndroidResources__init_0__p;
PROCEDURE TouchButtonAndroidResources__new_0__p*(): Object;
  VAR this: TouchButtonAndroidResources;
BEGIN
    TouchButtonAndroidResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonAndroidResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonAndroidResources__new_0__p;
PROCEDURE (VAR this: TouchButtonAndroidResourcesDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_resourceUtil: Object;
    l_androidResources: Object;
    l_RESOURCE_STRING_ARRAY: JObjArray;
    l_RESOURCE_ARRAY: JIntArray;
    l_index: INTEGER;
BEGIN
        l_resourceUtil := ResourceUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_androidResources := AndroidResources__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_RESOURCE_STRING_ARRAY := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(9), 0, TouchButtonBlankResource__s_getInstance_0__h()), 1, TouchButtonGenericActionResource__s_getInstance_0__h()), 2, TouchButtonStartResource__s_getInstance_0__h()), 3, TouchButtonUpResource__s_getInstance_0__h()), 4, TouchButtonDownResource__s_getInstance_0__h()), 5, TouchButtonTurnLeftResource__s_getInstance_0__h()), 6, TouchButtonTurnRightResource__s_getInstance_0__h()), 7, TouchButtonStrafeLeftResource__s_getInstance_0__h()), 8, TouchButtonStrafeRightResource__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_RESOURCE_ARRAY := jr_newIntArray(jr_alen(l_RESOURCE_STRING_ARRAY));
        IF jr_exc # NIL THEN RETURN END;
        IF (jgetf_STANDARD_BUTTON_SIZE__cCommonButtons(CommonButtons__s_getInstance_0__h()) = 128) THEN
            l_RESOURCE_ARRAY.a[0] := jgetf_touch_button_128_by_128__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[1] := jgetf_touch_button_generic_action_128_by_128__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[2] := jgetf_touch_button_start_128_by_128__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[3] := jgetf_touch_button_up_arrow_128_by_128__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[4] := jgetf_touch_button_down_arrow_128_by_128__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[5] := jgetf_touch_button_turn_left_arrow_128_by_128__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[6] := jgetf_touch_button_turn_right_arrow_128_by_128__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[7] := jgetf_touch_button_strafe_left_arrow_128_by_128__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[8] := jgetf_touch_button_strafe_right_arrow_128_by_128__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isOverScan_0__h__cGenericOperatingSystem(jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h())) THEN
                jm_addResource_2__hTO__cResourceUtil(l_resourceUtil, jgetf_HINT(l_RESOURCE_STRING_ARRAY.a[2]), Integer__s_valueOf_1__hI(jgetf_ouya_o__craw(jgetf_raw__cAndroidResources(l_androidResources))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_RESOURCE_ARRAY.a[0] := jgetf_touch_button_64_by_64__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[1] := jgetf_touch_button_generic_action_64_by_64__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[2] := jgetf_touch_button_start_64_by_64__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[3] := jgetf_touch_button_up_arrow_64_by_64__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[4] := jgetf_touch_button_down_arrow_64_by_64__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[5] := jgetf_touch_button_turn_left_arrow_64_by_64__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[6] := jgetf_touch_button_turn_right_arrow_64_by_64__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[7] := jgetf_touch_button_strafe_left_arrow_64_by_64__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
            l_RESOURCE_ARRAY.a[8] := jgetf_touch_button_strafe_right_arrow_64_by_64__craw(jgetf_raw__cAndroidResources(l_androidResources));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_RESOURCE_ARRAY)) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_addResource_2__hTO__cResourceUtil(l_resourceUtil, jgetf_RESOURCE(l_RESOURCE_STRING_ARRAY.a[l_index]), Integer__s_valueOf_1__hI(l_RESOURCE_ARRAY.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;


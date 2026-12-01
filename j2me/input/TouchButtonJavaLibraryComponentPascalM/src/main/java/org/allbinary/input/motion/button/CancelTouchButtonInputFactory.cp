(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass CancelTouchButtonInputFactory extends Object*)
TYPE
  CancelTouchButtonInputFactory* = POINTER TO CancelTouchButtonInputFactoryDesc;
  CancelTouchButtonInputFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_cancelInputArray*: JObjArray;
  END;
VAR
  CancelTouchButtonInputFactory__sinit: BOOLEAN;
  CancelTouchButtonInputFactory__sv_instance*: Object;
PROCEDURE CancelTouchButtonInputFactory__sget_instance*(): Object; BEGIN CancelTouchButtonInputFactory__clinit(); RETURN CancelTouchButtonInputFactory__sv_instance END CancelTouchButtonInputFactory__sget_instance;
PROCEDURE CancelTouchButtonInputFactory__sset_instance*(v: Object): Object; BEGIN CancelTouchButtonInputFactory__clinit(); CancelTouchButtonInputFactory__sv_instance := v; RETURN v END CancelTouchButtonInputFactory__sset_instance;
PROCEDURE CancelTouchButtonInputFactory__clinit*();
BEGIN
    IF CancelTouchButtonInputFactory__sinit THEN RETURN END;
    CancelTouchButtonInputFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CancelTouchButtonInputFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END CancelTouchButtonInputFactory__clinit;
PROCEDURE CancelTouchButtonInputFactory__initFields*(this: CancelTouchButtonInputFactory);
BEGIN
    this.f_cancelInputArray := jr_newObjArray(jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END CancelTouchButtonInputFactory__initFields;
PROCEDURE CancelTouchButtonInputFactory__s_getInstance_0__p*(): Object;
BEGIN
    CancelTouchButtonInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (CancelTouchButtonInputFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(CancelTouchButtonInputFactory__sget_instance(), CancelTouchButtonInputFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_CancelTouchButtonInputFactory(CancelTouchButtonInputFactory__sget_instance());
    RETURN NIL;
END CancelTouchButtonInputFactory__s_getInstance_0__p;
PROCEDURE CancelTouchButtonInputFactory__init_0__p*(this: CancelTouchButtonInputFactory);
  VAR
    l_basicTouchInputFactory: Object;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CancelTouchButtonInputFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_basicTouchInputFactory := BasicTouchInputFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(this.f_cancelInputArray) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_cancelInputArray.a[l_index] := jgetf_NONE__cBasicTouchInputFactory(l_basicTouchInputFactory);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_cancelInputArray.a[jm_getSourceId_0__h__cTouchButtonInput(jgetf_UP__cBasicTouchInputFactory(l_basicTouchInputFactory))] := jgetf_DOWN__cBasicTouchInputFactory(l_basicTouchInputFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_cancelInputArray.a[jm_getSourceId_0__h__cTouchButtonInput(jgetf_DOWN__cBasicTouchInputFactory(l_basicTouchInputFactory))] := jgetf_UP__cBasicTouchInputFactory(l_basicTouchInputFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_cancelInputArray.a[jm_getSourceId_0__h__cTouchButtonInput(jgetf_LEFT__cBasicTouchInputFactory(l_basicTouchInputFactory))] := jgetf_RIGHT__cBasicTouchInputFactory(l_basicTouchInputFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_cancelInputArray.a[jm_getSourceId_0__h__cTouchButtonInput(jgetf_RIGHT__cBasicTouchInputFactory(l_basicTouchInputFactory))] := jgetf_LEFT__cBasicTouchInputFactory(l_basicTouchInputFactory);
        IF jr_exc # NIL THEN RETURN END;
END CancelTouchButtonInputFactory__init_0__p;
PROCEDURE CancelTouchButtonInputFactory__new_0__p*(): Object;
  VAR this: CancelTouchButtonInputFactory;
BEGIN
    CancelTouchButtonInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CancelTouchButtonInputFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CancelTouchButtonInputFactory__new_0__p;
PROCEDURE (VAR this: CancelTouchButtonInputFactoryDesc) m_getCancel_1__pO_rO*(l_touchButtonInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_cancelInputArray.a[jm_getSourceId_0__h__cTouchButtonInput(l_touchButtonInput)];
    RETURN NIL;
END m_getCancel_1__pO_rO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.media.image*)

(*jclass InputImageType extends Object*)
TYPE
  InputImageType* = POINTER TO InputImageTypeDesc;
  InputImageTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_index*: INTEGER;
  END;
VAR
  InputImageType__sinit: BOOLEAN;
  InputImageType__sv_hashMap*: Object;
  InputImageType__sv_TYPE_VECTOR*: Object;
  InputImageType__sv_CAPTURE*: Object;
  InputImageType__sv_COMPARISON*: Object;
  InputImageType__sv_MOTION*: Object;
PROCEDURE InputImageType__sget_hashMap*(): Object; BEGIN InputImageType__clinit(); RETURN InputImageType__sv_hashMap END InputImageType__sget_hashMap;
PROCEDURE InputImageType__sset_hashMap*(v: Object): Object; BEGIN InputImageType__clinit(); InputImageType__sv_hashMap := v; RETURN v END InputImageType__sset_hashMap;
PROCEDURE InputImageType__sget_TYPE_VECTOR*(): Object; BEGIN InputImageType__clinit(); RETURN InputImageType__sv_TYPE_VECTOR END InputImageType__sget_TYPE_VECTOR;
PROCEDURE InputImageType__sset_TYPE_VECTOR*(v: Object): Object; BEGIN InputImageType__clinit(); InputImageType__sv_TYPE_VECTOR := v; RETURN v END InputImageType__sset_TYPE_VECTOR;
PROCEDURE InputImageType__sget_CAPTURE*(): Object; BEGIN InputImageType__clinit(); RETURN InputImageType__sv_CAPTURE END InputImageType__sget_CAPTURE;
PROCEDURE InputImageType__sset_CAPTURE*(v: Object): Object; BEGIN InputImageType__clinit(); InputImageType__sv_CAPTURE := v; RETURN v END InputImageType__sset_CAPTURE;
PROCEDURE InputImageType__sget_COMPARISON*(): Object; BEGIN InputImageType__clinit(); RETURN InputImageType__sv_COMPARISON END InputImageType__sget_COMPARISON;
PROCEDURE InputImageType__sset_COMPARISON*(v: Object): Object; BEGIN InputImageType__clinit(); InputImageType__sv_COMPARISON := v; RETURN v END InputImageType__sset_COMPARISON;
PROCEDURE InputImageType__sget_MOTION*(): Object; BEGIN InputImageType__clinit(); RETURN InputImageType__sv_MOTION END InputImageType__sget_MOTION;
PROCEDURE InputImageType__sset_MOTION*(v: Object): Object; BEGIN InputImageType__clinit(); InputImageType__sv_MOTION := v; RETURN v END InputImageType__sset_MOTION;
PROCEDURE InputImageType__clinit*();
BEGIN
    IF InputImageType__sinit THEN RETURN END;
    InputImageType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputImageType__sv_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    InputImageType__sv_TYPE_VECTOR := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    InputImageType__sv_CAPTURE := InputImageType__new_2__hTI(jr_str("Capture"), 0);
    IF jr_exc # NIL THEN RETURN END;
    InputImageType__sv_COMPARISON := InputImageType__new_2__hTI(jr_str("Comparison"), 1);
    IF jr_exc # NIL THEN RETURN END;
    InputImageType__sv_MOTION := InputImageType__new_2__hTI(jr_str("Motion"), 2);
    IF jr_exc # NIL THEN RETURN END;
END InputImageType__clinit;
PROCEDURE InputImageType__initFields*(this: InputImageType);
BEGIN
END InputImageType__initFields;
PROCEDURE InputImageType__init_2__pTI*(this: InputImageType; l_name: Object; l_index: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputImageType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_index := l_index;
        jm_add_1__hO__cBasicArrayList(InputImageType__sget_TYPE_VECTOR(), this);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(InputImageType__sget_hashMap(), InputImageType__u_getName_0__h(this), this);
        IF jr_exc # NIL THEN RETURN END;
END InputImageType__init_2__pTI;
PROCEDURE InputImageType__new_2__pTI*(l_name: Object; l_index: INTEGER): Object;
  VAR this: InputImageType;
BEGIN
    InputImageType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputImageType__init_2__pTI(this, l_name, l_index);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputImageType__new_2__pTI;
PROCEDURE (VAR this: InputImageTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_concat(jr_str("ImageType: "), InputImageType__u_getName_0__h(this.jself));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: InputImageTypeDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE InputImageType__s_getInstance_1__pT*(l_imageTypeString: Object): Object;
BEGIN
    InputImageType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_InputImageType(jm_get_1__hT__cHashMap(InputImageType__sget_hashMap(), l_imageTypeString));
    RETURN NIL;
END InputImageType__s_getInstance_1__pT;
PROCEDURE InputImageType__s_getAllAsVector_0__p*(): Object;
BEGIN
    InputImageType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputImageType__sget_TYPE_VECTOR();
    RETURN NIL;
END InputImageType__s_getAllAsVector_0__p;
PROCEDURE (VAR this: InputImageTypeDesc) m_getIndex_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_index;
    RETURN 0;
END m_getIndex_0__p_rI;


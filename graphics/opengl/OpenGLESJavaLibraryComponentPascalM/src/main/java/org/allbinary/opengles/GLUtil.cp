(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.opengles*)

(*jclass GLUtil extends Object*)
TYPE
  GLUtil* = POINTER TO GLUtilDesc;
  GLUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_BYTES_PER_FLOAT*: INTEGER;
    f_NULL_FLOAT_BUFFER*: Object;
  END;
VAR
  GLUtil__sinit: BOOLEAN;
  GLUtil__sv_instance*: Object;
PROCEDURE GLUtil__sget_instance*(): Object; BEGIN GLUtil__clinit(); RETURN GLUtil__sv_instance END GLUtil__sget_instance;
PROCEDURE GLUtil__sset_instance*(v: Object): Object; BEGIN GLUtil__clinit(); GLUtil__sv_instance := v; RETURN v END GLUtil__sset_instance;
PROCEDURE GLUtil__clinit*();
BEGIN
    IF GLUtil__sinit THEN RETURN END;
    GLUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GLUtil__sv_instance := GLUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GLUtil__clinit;
PROCEDURE GLUtil__initFields*(this: GLUtil);
BEGIN
    this.f_BYTES_PER_FLOAT := 4;
    this.f_NULL_FLOAT_BUFFER := jm_asFloatBuffer_0__h__cByteBuffer(ByteBuffer__s_allocateDirect_1__hI(0));
    IF jr_exc # NIL THEN RETURN END;
END GLUtil__initFields;
PROCEDURE GLUtil__init_0__p*(this: GLUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GLUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GLUtil__init_0__p;
PROCEDURE GLUtil__new_0__p*(): Object;
  VAR this: GLUtil;
BEGIN
    GLUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GLUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GLUtil__new_0__p;
PROCEDURE GLUtil__s_getInstance_0__p*(): Object;
BEGIN
    GLUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GLUtil__sget_instance();
    RETURN NIL;
END GLUtil__s_getInstance_0__p;
PROCEDURE (VAR this: GLUtilDesc) m_makeFloatBuffer3_3__pFFF_rO*(l_p_a: SHORTREAL; l_p_b: SHORTREAL; l_p_c: SHORTREAL): Object, EXTENSIBLE;
  VAR
    l_b: Object;
    l_buffer: Object;
BEGIN
        l_b := ByteBuffer__s_allocateDirect_1__hI((3 * this.f_BYTES_PER_FLOAT));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_order_1__hO__cByteBuffer(l_b, ByteOrder__s_nativeOrder_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_buffer := jm_asFloatBuffer_0__h__cByteBuffer(l_b);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_1__hF__cFloatBuffer(l_buffer, l_p_a);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_1__hF__cFloatBuffer(l_buffer, l_p_b);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_1__hF__cFloatBuffer(l_buffer, l_p_c);
        IF jr_exc # NIL THEN RETURN NIL END;
        GLUtil__u_position_2__hOI(this.jself, l_buffer, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_buffer;
    RETURN NIL;
END m_makeFloatBuffer3_3__pFFF_rO;
PROCEDURE (VAR this: GLUtilDesc) m_makeFloatBuffer4_4__pFFFF_rO*(l_p_a: SHORTREAL; l_p_b: SHORTREAL; l_p_c: SHORTREAL; l_p_d: SHORTREAL): Object, EXTENSIBLE;
  VAR
    l_b: Object;
    l_buffer: Object;
BEGIN
        l_b := ByteBuffer__s_allocateDirect_1__hI((4 * this.f_BYTES_PER_FLOAT));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_order_1__hO__cByteBuffer(l_b, ByteOrder__s_nativeOrder_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_buffer := jm_asFloatBuffer_0__h__cByteBuffer(l_b);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_1__hF__cFloatBuffer(l_buffer, l_p_a);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_1__hF__cFloatBuffer(l_buffer, l_p_b);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_1__hF__cFloatBuffer(l_buffer, l_p_c);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_1__hF__cFloatBuffer(l_buffer, l_p_d);
        IF jr_exc # NIL THEN RETURN NIL END;
        GLUtil__u_position_2__hOI(this.jself, l_buffer, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_buffer;
    RETURN NIL;
END m_makeFloatBuffer4_4__pFFFF_rO;
PROCEDURE (VAR this: GLUtilDesc) m_makeFloatBuffer_1__pO_rO*(l_byteBuffer: Object): Object, EXTENSIBLE;
  VAR
    l_b: Object;
    l_buffer: Object;
    l_unsigned: INTEGER;
    l_v: SHORTREAL;
BEGIN
        l_b := ByteBuffer__s_allocateDirect_1__hI((jm_limit_0__h__cByteBuffer(l_byteBuffer) * this.f_BYTES_PER_FLOAT));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_order_1__hO__cByteBuffer(l_b, ByteOrder__s_nativeOrder_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_buffer := jm_asFloatBuffer_0__h__cByteBuffer(l_b);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        WHILE jm_hasRemaining_0__h__cByteBuffer(l_byteBuffer) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_unsigned := jr_bandI((jm_get_0__h__cByteBuffer(l_byteBuffer)), 255);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_v := ((jr_d2f(l_unsigned)) / 255.0E0);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_1__hF__cFloatBuffer(l_buffer, l_v);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        GLUtil__u_position_2__hOI(this.jself, l_buffer, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_buffer;
    RETURN NIL;
END m_makeFloatBuffer_1__pO_rO;
PROCEDURE (VAR this: GLUtilDesc) m_position_2__pOI_rO*(l_buffer_j1: Object; l_newPosition: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jm_position_1__hI__cBuffer(l_buffer_j1, l_newPosition);
    RETURN NIL;
END m_position_2__pOI_rO;
PROCEDURE (VAR this: GLUtilDesc) m_rotateUVs_4__pAFFFF_rV*(l_uvs: JFloatArray; l_angleDegrees: SHORTREAL; l_pivotU: SHORTREAL; l_pivotV: SHORTREAL), EXTENSIBLE;
  VAR
    l_angleRad: REAL;
    l_cosA: REAL;
    l_sinA: REAL;
    l_u: SHORTREAL;
    l_v: SHORTREAL;
    l_du: SHORTREAL;
    l_dv: SHORTREAL;
    l_ru: SHORTREAL;
    l_rv: SHORTREAL;
    l_i: INTEGER;
BEGIN
        l_angleRad := Math__s_toRadians_1__hD(jr_d(l_angleDegrees));
        IF jr_exc # NIL THEN RETURN END;
        l_cosA := Math__s_cos_1__hD(l_angleRad);
        IF jr_exc # NIL THEN RETURN END;
        l_sinA := Math__s_sin_1__hD(l_angleRad);
        IF jr_exc # NIL THEN RETURN END;
        l_i := 0;
        WHILE (l_i < jr_alen(l_uvs)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_u := l_uvs.a[l_i];
            l_v := l_uvs.a[(l_i + 1)];
            IF jr_exc # NIL THEN RETURN END;
            l_du := (l_u - l_pivotU);
            IF jr_exc # NIL THEN RETURN END;
            l_dv := (l_v - l_pivotV);
            IF jr_exc # NIL THEN RETURN END;
            l_ru := (jr_d2f((((jr_d(l_du) * l_cosA) - (jr_d(l_dv) * l_sinA)))) + l_pivotU);
            IF jr_exc # NIL THEN RETURN END;
            l_rv := (jr_d2f((((jr_d(l_du) * l_sinA) + (jr_d(l_dv) * l_cosA)))) + l_pivotV);
            IF jr_exc # NIL THEN RETURN END;
            l_uvs.a[l_i] := l_ru;
            l_uvs.a[(l_i + 1)] := l_rv;
            IF jr_exc # NIL THEN RETURN END;
            l_i := (l_i + 2);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_rotateUVs_4__pAFFFF_rV;


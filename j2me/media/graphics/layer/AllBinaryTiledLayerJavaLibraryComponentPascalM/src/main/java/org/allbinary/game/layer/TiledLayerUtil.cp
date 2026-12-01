(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass TiledLayerUtil extends Object*)
TYPE
  TiledLayerUtil* = POINTER TO TiledLayerUtilDesc;
  TiledLayerUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TiledLayerUtil__sinit: BOOLEAN;
  TiledLayerUtil__sv_instance*: Object;
PROCEDURE TiledLayerUtil__sget_instance*(): Object; BEGIN TiledLayerUtil__clinit(); RETURN TiledLayerUtil__sv_instance END TiledLayerUtil__sget_instance;
PROCEDURE TiledLayerUtil__sset_instance*(v: Object): Object; BEGIN TiledLayerUtil__clinit(); TiledLayerUtil__sv_instance := v; RETURN v END TiledLayerUtil__sset_instance;
PROCEDURE TiledLayerUtil__clinit*();
BEGIN
    IF TiledLayerUtil__sinit THEN RETURN END;
    TiledLayerUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TiledLayerUtil__sv_instance := TiledLayerUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TiledLayerUtil__clinit;
PROCEDURE TiledLayerUtil__initFields*(this: TiledLayerUtil);
BEGIN
END TiledLayerUtil__initFields;
PROCEDURE TiledLayerUtil__init_0__p*(this: TiledLayerUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TiledLayerUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TiledLayerUtil__init_0__p;
PROCEDURE TiledLayerUtil__new_0__p*(): Object;
  VAR this: TiledLayerUtil;
BEGIN
    TiledLayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TiledLayerUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TiledLayerUtil__new_0__p;
PROCEDURE TiledLayerUtil__s_getInstance_0__p*(): Object;
BEGIN
    TiledLayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TiledLayerUtil__sget_instance();
    RETURN NIL;
END TiledLayerUtil__s_getInstance_0__p;
PROCEDURE (VAR this: TiledLayerUtilDesc) m_keepOnBorderdMapX_4__pOIII_rI*(l_terrainTiledLayer: Object; l_x: INTEGER; l_width: INTEGER; l_mapBorderBufferWidth: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_newX: INTEGER;
    l_maxRight: INTEGER;
BEGIN
        l_newX := l_x;
        l_maxRight := ((jm_getWidth_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) - l_width) - l_mapBorderBufferWidth);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF ((l_x + l_width) > l_maxRight) THEN
            l_newX := l_maxRight;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_x < l_mapBorderBufferWidth) THEN
            l_newX := l_mapBorderBufferWidth;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_newX;
    RETURN 0;
END m_keepOnBorderdMapX_4__pOIII_rI;
PROCEDURE (VAR this: TiledLayerUtilDesc) m_keepOnBorderdMapY_4__pOIII_rI*(l_terrainTiledLayer: Object; l_y: INTEGER; l_height: INTEGER; l_mapBorderBufferHeight: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_newY: INTEGER;
    l_maxBottom: INTEGER;
BEGIN
        l_newY := l_y;
        l_maxBottom := ((jm_getHeight_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) - l_height) - l_mapBorderBufferHeight);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF ((l_y + l_height) > l_maxBottom) THEN
            l_newY := l_maxBottom;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_y < l_mapBorderBufferHeight) THEN
            l_newY := l_mapBorderBufferHeight;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_newY;
    RETURN 0;
END m_keepOnBorderdMapY_4__pOIII_rI;
PROCEDURE (VAR this: TiledLayerUtilDesc) m_keepOnMapX_3__pOII_rI*(l_terrainTiledLayer: Object; l_x: INTEGER; l_width: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_newX: INTEGER;
    l_maxRight: INTEGER;
BEGIN
        l_newX := l_x;
        l_maxRight := (jm_getWidth_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) - l_width);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_x >= l_maxRight) THEN
            l_newX := l_maxRight;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_x < 0) THEN
            l_newX := 0;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_newX;
    RETURN 0;
END m_keepOnMapX_3__pOII_rI;
PROCEDURE (VAR this: TiledLayerUtilDesc) m_keepOnMapY_3__pOII_rI*(l_terrainTiledLayer: Object; l_y: INTEGER; l_height: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_newY: INTEGER;
    l_maxBottom: INTEGER;
BEGIN
        l_newY := l_y;
        l_maxBottom := (jm_getHeight_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) - l_height);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_y >= l_maxBottom) THEN
            l_newY := l_maxBottom;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_y < 0) THEN
            l_newY := 0;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_newY;
    RETURN 0;
END m_keepOnMapY_3__pOII_rI;


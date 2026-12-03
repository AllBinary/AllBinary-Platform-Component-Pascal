(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.canvas*)

(*jclass CanvasJPanel extends JPanel implements MouseListener MouseMotionListener KeyListener MyGraphicItemEventListener*)
TYPE
  CanvasJPanel* = POINTER TO CanvasJPanelDesc;
  CanvasJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_guiLog*: Object;
    f_gameInputStrings*: Object;
    f_selectedTool*: Object;
    f_graphicItemHashMap*: Object;
    f_canvasDimension*: Object;
    f_angle*: REAL;
    f_canvasTreeNode*: Object;
    f_frameLabel*: Object;
    f_workAreaJTreeJPanel*: Object;
    f_grid*: Object;
  END;
VAR
  CanvasJPanel__sinit: BOOLEAN;
  CanvasJPanel__sv_frame*: INTEGER;
  CanvasJPanel__sv_gridColor*: Object;
  CanvasJPanel__sv_backgroundColor*: Object;
PROCEDURE CanvasJPanel__sget_frame*(): INTEGER; BEGIN CanvasJPanel__clinit(); RETURN CanvasJPanel__sv_frame END CanvasJPanel__sget_frame;
PROCEDURE CanvasJPanel__sset_frame*(v: INTEGER): INTEGER; BEGIN CanvasJPanel__clinit(); CanvasJPanel__sv_frame := v; RETURN v END CanvasJPanel__sset_frame;
PROCEDURE CanvasJPanel__sget_gridColor*(): Object; BEGIN CanvasJPanel__clinit(); RETURN CanvasJPanel__sv_gridColor END CanvasJPanel__sget_gridColor;
PROCEDURE CanvasJPanel__sset_gridColor*(v: Object): Object; BEGIN CanvasJPanel__clinit(); CanvasJPanel__sv_gridColor := v; RETURN v END CanvasJPanel__sset_gridColor;
PROCEDURE CanvasJPanel__sget_backgroundColor*(): Object; BEGIN CanvasJPanel__clinit(); RETURN CanvasJPanel__sv_backgroundColor END CanvasJPanel__sget_backgroundColor;
PROCEDURE CanvasJPanel__sset_backgroundColor*(v: Object): Object; BEGIN CanvasJPanel__clinit(); CanvasJPanel__sv_backgroundColor := v; RETURN v END CanvasJPanel__sset_backgroundColor;
PROCEDURE CanvasJPanel__clinit*();
BEGIN
    IF CanvasJPanel__sinit THEN RETURN END;
    CanvasJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CanvasJPanel__sv_frame := 0;
    CanvasJPanel__sv_gridColor := Color__new_1__hI(jm_intValue_0__h__cBasicColor(jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
    IF jr_exc # NIL THEN RETURN END;
    CanvasJPanel__sv_backgroundColor := Color__new_1__hI(jm_intValue_0__h__cBasicColor(jgetf_CLEAR_COLOR__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
    IF jr_exc # NIL THEN RETURN END;
END CanvasJPanel__clinit;
PROCEDURE CanvasJPanel__initFields*(this: CanvasJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_guiLog := GuiLog__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameInputStrings := GameInputStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_selectedTool := NIL;
    this.f_angle := 0.0E0;
END CanvasJPanel__initFields;
PROCEDURE CanvasJPanel__init_4__pOOII*(this: CanvasJPanel; l_workAreaJTreeJPanel: Object; l_dimension: Object; l_x: INTEGER; l_y: INTEGER);
  VAR
    l_e: Object;
    jres_N81402: Object;
    jexc_N81402: Object;
    jtbrk_N81402: BOOLEAN;
    jtcont_N81402: BOOLEAN;
  PROCEDURE jtry_N81402();
  BEGIN
            this.f_workAreaJTreeJPanel := l_workAreaJTreeJPanel;
            CanvasJPanel__u_initComponents_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
            CanvasJPanel__u_initMyComponents_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
            CanvasJPanel__u_setSize_1__hO(this, l_dimension);
            IF jr_exc # NIL THEN RETURN END;
            CanvasJPanel__u_setCanvasSize_2__hII(this, l_x, l_y);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81402;
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CanvasJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_grid := Grid__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N81402 := FALSE; jtcont_N81402 := FALSE; jres_N81402 := NIL;
        jtry_N81402(); jres_N81402 := jr_takeExc();
        IF jres_N81402 # NIL THEN
            jexc_N81402 := jr_excObj(jres_N81402);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N81402) THEN
                l_e := jexc_N81402;
            IF LOGGING__s_contains_1__hO(LOGGING__sget_GRAPHICSCREATION()) THEN
                jm_put_4__hTOTU__cGuiLog(this.f_guiLog, jr_str("Constructor Error"), this, jr_str("contructor"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N81402);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END CanvasJPanel__init_4__pOOII;
PROCEDURE CanvasJPanel__new_4__pOOII*(l_workAreaJTreeJPanel: Object; l_dimension: Object; l_x: INTEGER; l_y: INTEGER): Object;
  VAR this: CanvasJPanel;
BEGIN
    CanvasJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CanvasJPanel__init_4__pOOII(this, l_workAreaJTreeJPanel, l_dimension, l_x, l_y);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasJPanel__new_4__pOOII;
PROCEDURE CanvasJPanel__init_3__pOOO*(this: CanvasJPanel; l_workAreaJTreeJPanel: Object; l_dimension: Object; l_canvasDom: Object);
  VAR
    l_graphicItemArray: JObjArray;
    l_size: INTEGER;
    l_graphicItemTreeNode: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N81789: Object;
    jexc_N81789: Object;
    jtbrk_N81789: BOOLEAN;
    jtcont_N81789: BOOLEAN;
  PROCEDURE jtry_N81789();
  BEGIN
            this.f_workAreaJTreeJPanel := l_workAreaJTreeJPanel;
            CanvasJPanel__u_initComponents_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
            CanvasJPanel__u_initMyComponents_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
            CanvasJPanel__u_setSize_1__hO(this, l_dimension);
            IF jr_exc # NIL THEN RETURN END;
            CanvasJPanel__u_setCanvasSize_2__hII(this, jm_getWidth_0__h__cIntegerDimension(jm_getDimension_0__h__cCanvasDom(l_canvasDom)), jm_getHeight_0__h__cIntegerDimension(jm_getDimension_0__h__cCanvasDom(l_canvasDom)));
            IF jr_exc # NIL THEN RETURN END;
            this.f_graphicItemHashMap := jm_getGraphicItemHashMap_0__h__cCanvasDom(l_canvasDom);
            IF jr_exc # NIL THEN RETURN END;
            l_graphicItemArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(this.f_graphicItemHashMap));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_graphicItemArray);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_graphicItemTreeNode := jcast_MutableTreeNode(l_graphicItemArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cDefaultMutableTreeNode(this.f_canvasTreeNode, l_graphicItemTreeNode);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            CanvasJPanel__u_repaint_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
            CanvasJPanel__u_setAngle_1__hD(this, jm_getAngle_0__h__cCanvasDom(l_canvasDom));
            IF jr_exc # NIL THEN RETURN END;
            jm_updateTree_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_expand_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_repaint_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81789;
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CanvasJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_grid := Grid__new_1__hO(jm_getGrid_0__h__cCanvasDom(l_canvasDom));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N81789 := FALSE; jtcont_N81789 := FALSE; jres_N81789 := NIL;
        jtry_N81789(); jres_N81789 := jr_takeExc();
        IF jres_N81789 # NIL THEN
            jexc_N81789 := jr_excObj(jres_N81789);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N81789) THEN
                l_e := jexc_N81789;
            IF LOGGING__s_contains_1__hO(LOGGING__sget_GRAPHICSCREATION()) THEN
                jm_put_4__hTOTU__cGuiLog(this.f_guiLog, jr_str("Constructor Error"), this, jr_str("contructor"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N81789);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END CanvasJPanel__init_3__pOOO;
PROCEDURE CanvasJPanel__new_3__pOOO*(l_workAreaJTreeJPanel: Object; l_dimension: Object; l_canvasDom: Object): Object;
  VAR this: CanvasJPanel;
BEGIN
    CanvasJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CanvasJPanel__init_3__pOOO(this, l_workAreaJTreeJPanel, l_dimension, l_canvasDom);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasJPanel__new_3__pOOO;
PROCEDURE (VAR this: CanvasJPanelDesc) m_initMyComponents_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_frameLabel := CanvasTreeLabel__new_1__hT(jr_concat(jr_str("FrameLabel"), jm_toString_0__h__cInteger(Integer__new_1__hI(CanvasJPanel__sget_frame()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_canvasTreeNode := DefaultMutableTreeNode__new_1__hO(this.f_frameLabel);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(CanvasJPanel__sget_frame(), CanvasJPanel__sget_frame() + 1);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel, CanvasJPanel__u_getTreeNode_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        this.f_graphicItemHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_grid__cGrid(this.f_grid), jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_setCanvasDimension_1__hO(this.jself, IntegerDimension__new_2__hII(0, 0));
        IF jr_exc # NIL THEN RETURN END;
        this.f_selectedTool := NIL;
        CanvasJPanel__u_addKeyListener_1__hO(this.jself, this.jself);
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_addMouseListener_1__hO(this.jself, this.jself);
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_addMouseMotionListener_1__hO(this.jself, this.jself);
        IF jr_exc # NIL THEN RETURN END;
        MyGraphicItemEventService__s_addListener_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initMyComponents_0__p_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_getTreeNode_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_canvasTreeNode;
    RETURN NIL;
END m_getTreeNode_0__p_rO;
PROCEDURE (VAR this: CanvasJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
BEGIN
        CanvasJPanel__u_setLayout_1__hO(this.jself, GridLayout__new_2__hII(1, 1));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_setCanvasSize_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_isGridPossible__cGrid(this.f_grid), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_x <= 0) THEN
            jr_setget(jgetf_isGridPossible__cGrid(this.f_grid), FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(GraphicsException__new_3__hTOT(jr_concat(jr_str("X Size Error: "), jr_strI(l_x)), this.jself, jr_str("setWorkAreaSize")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_y <= 0) THEN
            jr_setget(jgetf_isGridPossible__cGrid(this.f_grid), FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(GraphicsException__new_3__hTOT(jr_concat(jr_str("Y Size Error: "), jr_strI(l_y)), this.jself, jr_str("setWorkAreaSize")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_x > CanvasJPanel__u_getWidth_0__h(this.jself)) THEN
            jr_setget(jgetf_isGridPossible__cGrid(this.f_grid), FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_y > CanvasJPanel__u_getHeight_0__h(this.jself)) THEN
            jr_setget(jgetf_isGridPossible__cGrid(this.f_grid), FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_setCanvasDimension_1__hO(this.jself, IntegerDimension__new_2__hII(l_x, l_y));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_isChanged__cGrid(this.f_grid), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_setCanvasSize_2__pII_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_setGrid_1__pO_rV*(l_point: Object), EXTENSIBLE;
BEGIN
        CanvasJPanel__u_setGrid_2__hII(this.jself, jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point));
        IF jr_exc # NIL THEN RETURN END;
END m_setGrid_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_setGrid_2__pII_rV*(l_xSize: INTEGER; l_ySize: INTEGER), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N83803: Object;
    jexc_N83803: Object;
    jtbrk_N83803: BOOLEAN;
    jtcont_N83803: BOOLEAN;
  PROCEDURE jtry_N83803();
  BEGIN
            IF ((l_xSize >= jr_idiv(jm_getWidth_0__h__cIntegerDimension(CanvasJPanel__u_getCanvasDimension_0__h(this.jself)), 2)) OR (l_xSize < 1)) THEN
                jr_throw(GraphicsException__new_3__hTOT(jr_concat(jr_concat(jr_concat(jr_str("X Size Error: "), jr_strI(l_xSize)), jr_str(" WorkArea X: ")), jr_strI(jm_getWidth_0__h__cIntegerDimension(CanvasJPanel__u_getCanvasDimension_0__h(this.jself)))), this.jself, jr_str("setGrid")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_ySize >= jr_idiv(jm_getHeight_0__h__cIntegerDimension(CanvasJPanel__u_getCanvasDimension_0__h(this.jself)), 2)) OR (l_ySize < 1)) THEN
                jr_throw(GraphicsException__new_3__hTOT(jr_concat(jr_concat(jr_concat(jr_str("Y Size Error"), jr_strI(l_ySize)), jr_str(" WorkArea Y: ")), jr_strI(jm_getHeight_0__h__cIntegerDimension(CanvasJPanel__u_getCanvasDimension_0__h(this.jself)))), this.jself, jr_str("setGrid")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(jgetf_grid__cGrid(this.f_grid), jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), l_xSize, l_ySize));
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(jgetf_isChanged__cGrid(this.f_grid), TRUE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83803;
BEGIN
        jtbrk_N83803 := FALSE; jtcont_N83803 := FALSE; jres_N83803 := NIL;
        jtry_N83803(); jres_N83803 := jr_takeExc();
        IF jres_N83803 # NIL THEN
            jexc_N83803 := jr_excObj(jres_N83803);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83803) THEN
                l_e := jexc_N83803;
            ELSE
                jr_throw(jres_N83803);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setGrid_2__pII_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_setDefaultGrid_0__p_rV*(), EXTENSIBLE;
  VAR
    l_xPixelsPerWorkAreaPixel: INTEGER;
    l_yPixelsPerWorkAreaPixel: INTEGER;
BEGIN
        l_xPixelsPerWorkAreaPixel := jr_idiv(CanvasJPanel__u_getWidth_0__h(this.jself), jm_getWidth_0__h__cIntegerDimension(CanvasJPanel__u_getCanvasDimension_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_yPixelsPerWorkAreaPixel := jr_idiv(CanvasJPanel__u_getHeight_0__h(this.jself), jm_getHeight_0__h__cIntegerDimension(CanvasJPanel__u_getCanvasDimension_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_setGrid_2__hII(this.jself, 1, 1);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_isChanged__cGrid(this.f_grid), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_setDefaultGrid_0__p_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_getAngle_0__p_rD*(): REAL, EXTENSIBLE;
BEGIN
        RETURN this.f_angle;
    RETURN 0.0E0;
END m_getAngle_0__p_rD;
PROCEDURE (VAR this: CanvasJPanelDesc) m_setAngle_1__pD_rV*(l_angle: REAL), EXTENSIBLE;
BEGIN
        this.f_angle := l_angle;
END m_setAngle_1__pD_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_addAngle_1__pD_rV*(l_angle: REAL), EXTENSIBLE;
BEGIN
        CanvasJPanel__u_setAngle_1__hD(this.jself, (this.f_angle + l_angle));
        IF jr_exc # NIL THEN RETURN END;
END m_addAngle_1__pD_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_explodeAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_newPoints: Object;
    l_graphicItemArray: JObjArray;
    l_size: INTEGER;
    l_graphicItemNode: Object;
    l_graphicItem: Object;
    l_newGraphicItem: Object;
    l_pointOne: Object;
    l_pointTwo: Object;
    l_index: INTEGER;
    l_size2: INTEGER;
BEGIN
        l_newPoints := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_graphicItemArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_graphicItemArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_graphicItemNode := jcast_MutableTreeNode(l_graphicItemArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_graphicItem := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), l_graphicItemNode));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getName_0__h__cGraphicItemInterface(l_graphicItem) = LinesGraphicItem__s_getStaticName_0__h()) THEN
                WHILE (jm_getSize_0__h__cPoints(jm_getPointsInterface_0__h__cGraphicItemInterface(l_graphicItem)) > 2) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_newGraphicItem := jm_getInstance_1__hO(jm_getInstance_1__hT__cGraphicItemFactory(GraphicItemFactory__s_getInstance_0__h(), jm_getName_0__h__cGraphicItemInterface(l_graphicItem)), this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    l_pointOne := GPoint__s_getInstance_1__hO(jm_removePoint_0__h__cGraphicItemInterface(l_graphicItem));
                    IF jr_exc # NIL THEN RETURN END;
                    l_pointTwo := GPoint__s_getInstance_1__hO(jm_removePoint_0__h__cGraphicItemInterface(l_graphicItem));
                    IF jr_exc # NIL THEN RETURN END;
                    IF ((l_pointOne # NIL) & (l_pointTwo # NIL)) THEN
                        jm_addPoint_1__hO__cGraphicItemInterface(l_newGraphicItem, l_pointOne);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_addPoint_1__hO__cGraphicItemInterface(l_newGraphicItem, l_pointTwo);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(l_newPoints, l_newGraphicItem);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size2 := jm_size_0__h__cBasicArrayList(l_newPoints);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
            l_newGraphicItem := jcast_GraphicItemInterface(jm_get_1__hI__cBasicArrayList(l_newPoints, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cDefaultMutableTreeNode(this.f_canvasTreeNode, jm_getTreeNode_0__h__cGraphicItemInterface(l_newGraphicItem));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hOO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), jm_getTreeNode_0__h__cGraphicItemInterface(l_newGraphicItem), l_newGraphicItem);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_updateTree_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_expand_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_repaint_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN END;
END m_explodeAll_0__p_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_explode_2__pII_rV*(l_howMuch: INTEGER; l_explosionType: INTEGER), EXTENSIBLE;
  VAR
    l_graphicItemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_basicArrayList: Object;
    l_newPoints: Object;
    l_angleDelta: INTEGER;
    l_index: INTEGER;
BEGIN
        l_graphicItemArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_graphicItemArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), l_graphicItemArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_basicArrayList := jm_createList_3__hUIO__cVectorExplosionGenerator(VectorExplosionGenerator__s_getInstance_0__h(), jm_getPoints_0__h__cPoints(jm_getPointsInterface_0__h__cGraphicItemInterface(l_item)), l_howMuch, jgetf_RANDOM__cVectorExplosionGenerator(VectorExplosionGenerator__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_newPoints := Points__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addPoints_1__hO__cPoints(l_newPoints, l_basicArrayList);
            IF jr_exc # NIL THEN RETURN END;
            jm_setPointsInterface_1__hO__cGraphicItemInterface(l_item, l_newPoints);
            IF jr_exc # NIL THEN RETURN END;
            l_angleDelta := jm_getNextRandomAngle_1__hI__cRandomRotationFactory(RandomRotationFactory__s_getInstance_0__h(), l_howMuch);
            IF jr_exc # NIL THEN RETURN END;
            jm_setAngle_1__hI__cGraphicItemInterface(l_item, l_angleDelta);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_explode_2__pII_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_mirror_0__p_rV*(), EXTENSIBLE;
  VAR
    l_width: INTEGER;
    l_graphicItemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_basicArrayList: Object;
    l_newPoints: Object;
    l_index: INTEGER;
BEGIN
        l_width := jm_getWidth_0__h__cIntegerDimension(CanvasJPanel__u_getCanvasDimension_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_graphicItemArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_graphicItemArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), l_graphicItemArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_basicArrayList := jm_getInstance_2__hUI__cVectorMirrorGenerator(VectorMirrorGenerator__s_getInstance_0__h(), jm_getPoints_0__h__cPoints(jm_getPointsInterface_0__h__cGraphicItemInterface(l_item)), l_width);
            IF jr_exc # NIL THEN RETURN END;
            l_newPoints := Points__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addPoints_1__hO__cPoints(l_newPoints, l_basicArrayList);
            IF jr_exc # NIL THEN RETURN END;
            jm_setPointsInterface_1__hO__cGraphicItemInterface(l_item, l_newPoints);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_mirror_0__p_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_center_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_transform_1__hO__cVectorCenterGenerator(VectorCenterGenerator__new_0__h(), CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_center_0__p_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_setNewTool_0__p_rV*(), EXTENSIBLE;
  VAR
    l_newNode: Object;
    l_e: Object;
    jres_N87170: Object;
    jexc_N87170: Object;
    jtbrk_N87170: BOOLEAN;
    jtcont_N87170: BOOLEAN;
  PROCEDURE jtry_N87170();
  BEGIN
            jm_setStatus_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_str("Tool Selected"));
            IF jr_exc # NIL THEN RETURN END;
            this.f_selectedTool := jm_getInstance_1__hO__cGraphicsItemInterfaceFactoryInterface(jm_getSelectedToolFactory_0__h__cToolFactory(ToolFactory__s_getInstance_0__h()), this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_newNode := jm_getTreeNode_0__h__cGraphicItemInterface(this.f_selectedTool);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hOO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), l_newNode, this.f_selectedTool);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cDefaultMutableTreeNode(this.f_canvasTreeNode, l_newNode);
            IF jr_exc # NIL THEN RETURN END;
            IF (CanvasJPanel__u_getSelectedTool_0__h(this.jself) = NIL) THEN
                jr_throw(GraphicsException__new_3__hTOT(jr_str("No Tool Selected"), this.jself, jr_str("setSelectedTool")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N87170;
BEGIN
        jtbrk_N87170 := FALSE; jtcont_N87170 := FALSE; jres_N87170 := NIL;
        jtry_N87170(); jres_N87170 := jr_takeExc();
        IF jres_N87170 # NIL THEN
            jexc_N87170 := jr_excObj(jres_N87170);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N87170) THEN
                l_e := jexc_N87170;
            ELSE
                jr_throw(jres_N87170);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setNewTool_0__p_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_duplicateGraphicItem_1__pO_rV*(l_graphicItem: Object), EXTENSIBLE;
  VAR
    l_graphicItemClone: Object;
BEGIN
        l_graphicItemClone := jm_duplicate_0__h__cGraphicItemInterface(l_graphicItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hOO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), jm_getTreeNode_0__h__cGraphicItemInterface(l_graphicItemClone), l_graphicItemClone);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cDefaultMutableTreeNode(this.f_canvasTreeNode, jm_getTreeNode_0__h__cGraphicItemInterface(l_graphicItemClone));
        IF jr_exc # NIL THEN RETURN END;
END m_duplicateGraphicItem_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_duplicateGraphicItemHashMap_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
  VAR
    l_mutableTreeNodeArray: JObjArray;
    l_size: INTEGER;
    l_treeNode: Object;
    l_graphicItem: Object;
    l_index: INTEGER;
BEGIN
        l_mutableTreeNodeArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(l_hashMap));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_mutableTreeNodeArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_treeNode := jcast_MutableTreeNode(l_mutableTreeNodeArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_graphicItem := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(l_hashMap, l_treeNode));
            IF jr_exc # NIL THEN RETURN END;
            CanvasJPanel__u_duplicateGraphicItem_1__hO(this.jself, l_graphicItem);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_duplicateGraphicItemHashMap_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_getGraphicItemHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_graphicItemHashMap;
    RETURN NIL;
END m_getGraphicItemHashMap_0__p_rO;
PROCEDURE (VAR this: CanvasJPanelDesc) m_getXPixelsPerWorkAreaPixel_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_x: INTEGER;
BEGIN
        l_x := jr_idiv((jm_getX_0__h__cGPoint(jgetf_grid__cGrid(CanvasJPanel__u_getGrid_0__h(this.jself))) * ((CanvasJPanel__u_getWidth_0__h(this.jself) - 10))), jm_getWidth_0__h__cIntegerDimension(CanvasJPanel__u_getCanvasDimension_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (jm_getZoom_0__h__cGrid(CanvasJPanel__u_getGrid_0__h(this.jself)) = 1) THEN
            RETURN 1;
        ELSE
            RETURN l_x;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getXPixelsPerWorkAreaPixel_0__p_rI;
PROCEDURE (VAR this: CanvasJPanelDesc) m_getYPixelsPerWorkAreaPixel_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_y: INTEGER;
BEGIN
        l_y := jr_idiv((jm_getY_0__h__cGPoint(jgetf_grid__cGrid(CanvasJPanel__u_getGrid_0__h(this.jself))) * ((CanvasJPanel__u_getHeight_0__h(this.jself) - 10))), jm_getHeight_0__h__cIntegerDimension(CanvasJPanel__u_getCanvasDimension_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (jm_getZoom_0__h__cGrid(CanvasJPanel__u_getGrid_0__h(this.jself)) = 1) THEN
            RETURN 1;
        ELSE
            RETURN l_y;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getYPixelsPerWorkAreaPixel_0__p_rI;
PROCEDURE (VAR this: CanvasJPanelDesc) m_getSelectedTool_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_selectedTool;
    RETURN NIL;
END m_getSelectedTool_0__p_rO;
PROCEDURE (VAR this: CanvasJPanelDesc) m_drawItems_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_angleDouble: Object;
    l_graphicItemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_index: INTEGER;
BEGIN
        l_angleDouble := Double__new_1__hD(this.f_angle);
        IF jr_exc # NIL THEN RETURN END;
        l_graphicItemArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_graphicItemArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), l_graphicItemArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            jm_paint_5__hOOOII__cGraphicItemInterface(l_item, l_graphics, l_angleDouble, CanvasJPanel__u_getCanvasDimension_0__h(this.jself), CanvasJPanel__u_getXPixelsPerWorkAreaPixel_0__h(this.jself), CanvasJPanel__u_getYPixelsPerWorkAreaPixel_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_drawItems_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_drawGrid_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_xAdjust: INTEGER;
    l_yAdjust: INTEGER;
    l_xLeft: INTEGER;
    l_yUpper: INTEGER;
    l_xRight: INTEGER;
    l_yLower: INTEGER;
    l_value: INTEGER;
BEGIN
        l_xAdjust := jr_idiv((jr_irem(CanvasJPanel__u_getWidth_0__h(this.jself), CanvasJPanel__u_getXPixelsPerWorkAreaPixel_0__h(this.jself))), 2);
        IF jr_exc # NIL THEN RETURN END;
        l_yAdjust := jr_idiv((jr_irem(CanvasJPanel__u_getHeight_0__h(this.jself), CanvasJPanel__u_getYPixelsPerWorkAreaPixel_0__h(this.jself))), 2);
        IF jr_exc # NIL THEN RETURN END;
        l_xLeft := l_xAdjust;
        l_yUpper := l_yAdjust;
        l_xRight := (CanvasJPanel__u_getWidth_0__h(this.jself) - l_xAdjust);
        IF jr_exc # NIL THEN RETURN END;
        l_yLower := (CanvasJPanel__u_getHeight_0__h(this.jself) - l_yAdjust);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hO__cGraphics(l_graphics, CanvasJPanel__sget_gridColor());
        IF jr_exc # NIL THEN RETURN END;
        l_value := l_yAdjust;
        WHILE (l_value <= (CanvasJPanel__u_getHeight_0__h(this.jself) - l_yAdjust)) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_drawLine_4__hIIII__cGraphics(l_graphics, l_xLeft, l_value, l_xRight, l_value);
            IF jr_exc # NIL THEN RETURN END;
            l_value := (l_value + CanvasJPanel__u_getYPixelsPerWorkAreaPixel_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_value := l_xAdjust;
        WHILE (l_value <= (CanvasJPanel__u_getWidth_0__h(this.jself) - l_xAdjust)) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_drawLine_4__hIIII__cGraphics(l_graphics, l_value, l_yUpper, l_value, l_yLower);
            IF jr_exc # NIL THEN RETURN END;
            l_value := (l_value + CanvasJPanel__u_getYPixelsPerWorkAreaPixel_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_drawGrid_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N89719: Object;
    jexc_N89719: Object;
    jtbrk_N89719: BOOLEAN;
    jtcont_N89719: BOOLEAN;
  PROCEDURE jtry_N89719();
  BEGIN
            IF jgetf_isChanged__cGrid(CanvasJPanel__u_getGrid_0__h(this.jself)) THEN
                jm_setColor_1__hO__cGraphics(l_graphics, CanvasJPanel__sget_backgroundColor());
                IF jr_exc # NIL THEN RETURN END;
                jm_fillRect_4__hIIUU__cGraphics(l_graphics, 0, 0, CanvasJPanel__u_getWidth_0__h(this.jself), CanvasJPanel__u_getHeight_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                IF (((jm_getZoom_0__h__cGrid(CanvasJPanel__u_getGrid_0__h(this.jself)) > 2) & jgetf_isGridOn__cGrid(CanvasJPanel__u_getGrid_0__h(this.jself))) & jgetf_isGridPossible__cGrid(CanvasJPanel__u_getGrid_0__h(this.jself))) THEN
                    CanvasJPanel__u_setDefaultGrid_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    CanvasJPanel__u_drawGrid_1__hO(this.jself, l_graphics);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                CanvasJPanel__u_drawItems_1__hO(this.jself, l_graphics);
                IF jr_exc # NIL THEN RETURN END;
                jm_drawString_3__hTUU__cGraphics(l_graphics, jm_toString_0__h__cDouble(Double__new_1__hD(CanvasJPanel__u_getAngle_0__h(this.jself))), (CanvasJPanel__u_getWidth_0__h(this.jself) - 75), (CanvasJPanel__u_getHeight_0__h(this.jself) - 15));
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_isChanged__cGrid(this.f_grid), FALSE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N89719;
BEGIN
        jtbrk_N89719 := FALSE; jtcont_N89719 := FALSE; jres_N89719 := NIL;
        jtry_N89719(); jres_N89719 := jr_takeExc();
        IF jres_N89719 # NIL THEN
            jexc_N89719 := jr_excObj(jres_N89719);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N89719) THEN
                l_e := jexc_N89719;
            ELSE
                jr_throw(jres_N89719);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_repaint_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_grid # NIL) THEN
            jr_setget(jgetf_isChanged__cGrid(this.f_grid), TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__super_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_repaint_0__p_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_toDom_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toDom_0__h__cCanvasDom(CanvasDom__new_1__hO(this.jself));
    RETURN NIL;
END m_toDom_0__p_rO;
PROCEDURE (VAR this: CanvasJPanelDesc) m_changed_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_isChanged__cGrid(this.f_grid), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_changed_0__p_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_mouseClicked_1__pO_rV*(l_mouseEvent: Object), EXTENSIBLE;
  VAR
    l_graphicItem: Object;
BEGIN
        jm_setStatusNoLog_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_concat(jgetf_MOUSE_CLICKED_LABEL__cMouseStrings(MouseStrings__s_getInstance_0__h()), jr_strO(CanvasJPanel__u_logMouseEvent_1__hO(this.jself, l_mouseEvent))));
        IF jr_exc # NIL THEN RETURN END;
        IF ((CanvasJPanel__u_getSelectedTool_0__h(this.jself) # NIL) & jm_isActive_0__h__cGraphicItemInterface(CanvasJPanel__u_getSelectedTool_0__h(this.jself))) THEN
            l_graphicItem := CanvasJPanel__u_getSelectedTool_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_mouseClicked_3__hOII__cGraphicItemInterface(l_graphicItem, l_mouseEvent, CanvasJPanel__u_getXPixelsPerWorkAreaPixel_0__h(this.jself), CanvasJPanel__u_getYPixelsPerWorkAreaPixel_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            CanvasJPanel__u_setNewTool_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_graphicItem := CanvasJPanel__u_getSelectedTool_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_graphicItem # NIL) THEN
                jm_mouseClicked_3__hOII__cGraphicItemInterface(l_graphicItem, l_mouseEvent, CanvasJPanel__u_getXPixelsPerWorkAreaPixel_0__h(this.jself), CanvasJPanel__u_getYPixelsPerWorkAreaPixel_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_isChanged__cGrid(this.f_grid), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_updateTree_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_expand_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_repaint_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseClicked_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_mouseEntered_1__pO_rV*(l_mouseEvent: Object), EXTENSIBLE;
BEGIN
        jm_setStatusNoLog_1__hO__cStatusFactory(StatusFactory__s_getInstance_0__h(), CanvasJPanel__u_logMouseEvent_1__hO(this.jself, l_mouseEvent));
        IF jr_exc # NIL THEN RETURN END;
END m_mouseEntered_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_mouseExited_1__pO_rV*(l_mouseEvent: Object), EXTENSIBLE;
BEGIN
        jm_setStatusNoLog_1__hO__cStatusFactory(StatusFactory__s_getInstance_0__h(), CanvasJPanel__u_logMouseEvent_1__hO(this.jself, l_mouseEvent));
        IF jr_exc # NIL THEN RETURN END;
END m_mouseExited_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_mousePressed_1__pO_rV*(l_mouseEvent: Object), EXTENSIBLE;
  VAR
    l_graphicItem: Object;
BEGIN
        jm_setStatusNoLog_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_concat(jgetf_MOUSE_PRESSED_LABEL__cMouseStrings(MouseStrings__s_getInstance_0__h()), jr_strO(CanvasJPanel__u_logMouseEvent_1__hO(this.jself, l_mouseEvent))));
        IF jr_exc # NIL THEN RETURN END;
        IF (CanvasJPanel__u_getSelectedTool_0__h(this.jself) # NIL) THEN
            l_graphicItem := CanvasJPanel__u_getSelectedTool_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_mousePressed_3__hOII__cGraphicItemInterface(l_graphicItem, l_mouseEvent, CanvasJPanel__u_getXPixelsPerWorkAreaPixel_0__h(this.jself), CanvasJPanel__u_getYPixelsPerWorkAreaPixel_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_requestFocus_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_isChanged__cGrid(this.f_grid), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_mouseReleased_1__pO_rV*(l_mouseEvent: Object), EXTENSIBLE;
  VAR
    l_graphicItem: Object;
BEGIN
        jm_setStatusNoLog_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_concat(jgetf_MOUSE_RELEASED_LABEL__cMouseStrings(MouseStrings__s_getInstance_0__h()), jr_strO(CanvasJPanel__u_logMouseEvent_1__hO(this.jself, l_mouseEvent))));
        IF jr_exc # NIL THEN RETURN END;
        l_graphicItem := CanvasJPanel__u_getSelectedTool_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_graphicItem # NIL) THEN
            jm_mouseReleased_3__hOII__cGraphicItemInterface(l_graphicItem, l_mouseEvent, CanvasJPanel__u_getXPixelsPerWorkAreaPixel_0__h(this.jself), CanvasJPanel__u_getYPixelsPerWorkAreaPixel_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_requestFocus_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_isChanged__cGrid(this.f_grid), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseReleased_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_mouseDragged_1__pO_rV*(l_mouseEvent: Object), EXTENSIBLE;
  VAR
    l_graphicItem: Object;
BEGIN
        jm_setStatusNoLog_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_concat(jgetf_MOUSE_DRAGGED_LABEL__cMouseStrings(MouseStrings__s_getInstance_0__h()), jr_strO(CanvasJPanel__u_logMouseEvent_1__hO(this.jself, l_mouseEvent))));
        IF jr_exc # NIL THEN RETURN END;
        l_graphicItem := CanvasJPanel__u_getSelectedTool_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_graphicItem # NIL) THEN
            jm_mouseDragged_3__hOII__cGraphicItemInterface(l_graphicItem, l_mouseEvent, CanvasJPanel__u_getXPixelsPerWorkAreaPixel_0__h(this.jself), CanvasJPanel__u_getYPixelsPerWorkAreaPixel_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_requestFocus_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_isChanged__cGrid(this.f_grid), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseDragged_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_mouseMoved_1__pO_rV*(l_mouseEvent: Object), EXTENSIBLE;
  VAR
    l_graphicItem: Object;
BEGIN
        jm_setStatusNoLog_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_concat(jgetf_MOUSE_MOVED_LABEL__cMouseStrings(MouseStrings__s_getInstance_0__h()), jr_strO(CanvasJPanel__u_logMouseEvent_1__hO(this.jself, l_mouseEvent))));
        IF jr_exc # NIL THEN RETURN END;
        IF ((CanvasJPanel__u_getSelectedTool_0__h(this.jself) # NIL) & jm_isActive_0__h__cGraphicItemInterface(CanvasJPanel__u_getSelectedTool_0__h(this.jself))) THEN
            l_graphicItem := CanvasJPanel__u_getSelectedTool_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_mouseMoved_3__hOII__cGraphicItemInterface(l_graphicItem, l_mouseEvent, CanvasJPanel__u_getXPixelsPerWorkAreaPixel_0__h(this.jself), CanvasJPanel__u_getYPixelsPerWorkAreaPixel_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_requestFocus_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_isChanged__cGrid(this.f_grid), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMoved_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_logMouseEvent_1__pO_rT*(l_mouseEvent: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_X_LABEL__cPositionStrings(PositionStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jr_idiv(jm_getX_0__h__cMouseEvent(l_mouseEvent), CanvasJPanel__u_getXPixelsPerWorkAreaPixel_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Y_LABEL__cPositionStrings(PositionStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jr_idiv(jm_getY_0__h__cMouseEvent(l_mouseEvent), CanvasJPanel__u_getYPixelsPerWorkAreaPixel_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_logMouseEvent_1__pO_rT;
PROCEDURE (VAR this: CanvasJPanelDesc) m_keyPressed_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
  VAR
    l_graphicItemArray: JObjArray;
    l_size: INTEGER;
    l_graphicItemInterface: Object;
    l_keyCode: INTEGER;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    l_graphicItem: Object;
    jres_N92850: Object;
    jexc_N92850: Object;
    jtbrk_N92850: BOOLEAN;
    jtcont_N92850: BOOLEAN;
  PROCEDURE jtry_N92850();
  BEGIN
            l_graphicItemArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(this.f_graphicItemHashMap));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_graphicItemArray);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_graphicItemInterface := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(this.f_graphicItemHashMap, l_graphicItemArray.a[l_index]));
                IF jr_exc # NIL THEN RETURN END;
                l_keyCode := jm_getKeyCode_0__h__cAwtKeyEvent(l_keyEvent);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isActive_0__h__cGraphicItemInterface(l_graphicItemInterface) THEN
                    IF (l_keyCode = jgetf_VK_UP__cAwtKeyEvent(l_keyEvent)) THEN
                        jm_translate_2__hII__cGraphicItemInterface(l_graphicItemInterface, 0, (-1));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (l_keyCode = jgetf_VK_DOWN__cAwtKeyEvent(l_keyEvent)) THEN
                        jm_translate_2__hII__cGraphicItemInterface(l_graphicItemInterface, 0, 1);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (l_keyCode = jgetf_VK_LEFT__cAwtKeyEvent(l_keyEvent)) THEN
                        jm_translate_2__hII__cGraphicItemInterface(l_graphicItemInterface, (-1), 0);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (l_keyCode = jgetf_VK_RIGHT__cAwtKeyEvent(l_keyEvent)) THEN
                        jm_translate_2__hII__cGraphicItemInterface(l_graphicItemInterface, 1, 0);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N92850;
BEGIN
        jm_setStatus_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_str("Key Pressed"));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N92850 := FALSE; jtcont_N92850 := FALSE; jres_N92850 := NIL;
        jtry_N92850(); jres_N92850 := jr_takeExc();
        IF jres_N92850 # NIL THEN
            jexc_N92850 := jr_excObj(jres_N92850);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N92850) THEN
                l_e := jexc_N92850;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_KEY_PRESSED__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N92850);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF ((CanvasJPanel__u_getSelectedTool_0__h(this.jself) # NIL) & jm_isActive_0__h__cGraphicItemInterface(CanvasJPanel__u_getSelectedTool_0__h(this.jself))) THEN
            jm_setStatus_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_str("Key Pressed for Tool"));
            IF jr_exc # NIL THEN RETURN END;
            l_graphicItem := CanvasJPanel__u_getSelectedTool_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_keyPressed_1__hO__cGraphicItemInterface(l_graphicItem, l_keyEvent);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            CanvasJPanel__u_setNewTool_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_isChanged__cGrid(this.f_grid), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        CanvasJPanel__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressed_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_keyReleased_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
BEGIN
END m_keyReleased_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_keyTyped_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
BEGIN
END m_keyTyped_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_delete_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), jm_getTreeNode_0__h__cMyGraphicItemEvent(l_evt));
        IF jr_exc # NIL THEN RETURN END;
        jm_updateTree_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_expand_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_repaint_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN END;
END m_delete_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_deselect_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_graphicItemInterface: Object;
BEGIN
        l_graphicItemInterface := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), jm_getTreeNode_0__h__cMyGraphicItemEvent(l_evt)));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_graphicItemInterface # NIL) THEN
            jm_setColor_1__hU__cGraphicItemInterface(l_graphicItemInterface, Color__sget_WHITE());
            IF jr_exc # NIL THEN RETURN END;
            jm_deactivate_0__h__cGraphicItemInterface(l_graphicItemInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_repaint_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_deselect_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_highlight_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_graphicItemInterface: Object;
BEGIN
        l_graphicItemInterface := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), jm_getTreeNode_0__h__cMyGraphicItemEvent(l_evt)));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_graphicItemInterface # NIL) THEN
            jm_setColor_1__hU__cGraphicItemInterface(l_graphicItemInterface, Color__sget_YELLOW());
            IF jr_exc # NIL THEN RETURN END;
            jm_activate_0__h__cGraphicItemInterface(l_graphicItemInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_repaint_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_highlight_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_duplicate_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_newCanvasJPanel: Object;
BEGIN
        l_newCanvasJPanel := CanvasJPanel__new_4__hOUII(this.f_workAreaJTreeJPanel, CanvasJPanel__u_getSize_0__h(this.jself), jm_getWidth_0__h__cIntegerDimension(CanvasJPanel__u_getCanvasDimension_0__h(this.jself)), jm_getHeight_0__h__cIntegerDimension(CanvasJPanel__u_getCanvasDimension_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setGrid_1__hO__cCanvasJPanel(l_newCanvasJPanel, jm_getGrid_0__h__cGrid(CanvasJPanel__u_getGrid_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setAngle_1__hD__cCanvasJPanel(l_newCanvasJPanel, CanvasJPanel__u_getAngle_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_duplicateGraphicItemHashMap_1__hO__cCanvasJPanel(l_newCanvasJPanel, CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_updateTree_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_expand_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_repaint_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newCanvasJPanel;
    RETURN NIL;
END m_duplicate_0__p_rO;
PROCEDURE (VAR this: CanvasJPanelDesc) m_duplicate_1__pO_rV*(l_event: Object), EXTENSIBLE;
  VAR
    l_treeNode: Object;
    l_graphicItem: Object;
BEGIN
        l_treeNode := jm_getTreeNode_0__h__cMyGraphicItemEvent(l_event);
        IF jr_exc # NIL THEN RETURN END;
        l_graphicItem := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), l_treeNode));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_graphicItem # NIL) THEN
            CanvasJPanel__u_duplicateGraphicItem_1__hO(this.jself, l_graphicItem);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateTree_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_expand_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_repaint_0__h__cWorkAreaJTreeJPanel(this.f_workAreaJTreeJPanel);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_duplicate_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_rotate_1__pO_rV*(l_event: Object), EXTENSIBLE;
  VAR
    l_treeNode: Object;
    l_graphicItem: Object;
BEGIN
        l_treeNode := jm_getTreeNode_0__h__cMyGraphicItemEvent(l_event);
        IF jr_exc # NIL THEN RETURN END;
        l_graphicItem := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(CanvasJPanel__u_getGraphicItemHashMap_0__h(this.jself), l_treeNode));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_graphicItem # NIL) THEN
            jm_addAngle_1__hD__cGraphicItemInterface(l_graphicItem, jm_getAngle_0__h__cMyGraphicItemEvent(l_event));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_rotate_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_getCanvasDimension_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_canvasDimension;
    RETURN NIL;
END m_getCanvasDimension_0__p_rO;
PROCEDURE (VAR this: CanvasJPanelDesc) m_setCanvasDimension_1__pO_rV*(l_canvasDimension: Object), EXTENSIBLE;
BEGIN
        this.f_canvasDimension := l_canvasDimension;
END m_setCanvasDimension_1__pO_rV;
PROCEDURE (VAR this: CanvasJPanelDesc) m_getGrid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_grid;
    RETURN NIL;
END m_getGrid_0__p_rO;


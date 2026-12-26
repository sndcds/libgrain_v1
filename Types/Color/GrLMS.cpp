//
//  GrLMS.cpp
//  GrLib
//
//  Created by Roald Christesen on 23.11.15.
//

#include "GrLMS.h"



const GrMat3f GrLMS::gFromCIEXYZMatrices[METHOD_COUNT] = {
	GrMat3f(0.40024f, 0.7076f, -0.08081f, -0.2263f, 1.16532f, 0.0457f, 0.0f,     0.0f,    0.91822f),	// VonKries
	GrMat3f(0.8951f,  0.2664f, -0.1614f,  -0.7502f, 1.7135f,  0.0367f, 0.0389f, -0.0685f, 1.0296f),		// Bradford
	GrMat3f(1.2694f, -0.0988f, -0.1706f,  -0.8364f, 1.8006f,  0.0357f, 0.0297f, -0.0315f, 1.0018f),		// Sharp
	GrMat3f(0.7982f,  0.3389f, -0.1371f,  -0.5918f, 1.5512f,  0.0406f, 0.0008f,  0.0239f,  0.9753f),		// CMCCAT2000
	GrMat3f(0.7328f,  0.4296f, -0.1624f,  -0.7036f, 1.6975f,  0.0061f, 0.0030f,  0.0136f, 0.9834f)		// CAT02
};

const GrMat3f GrLMS::gToCIEXYZMatrices[METHOD_COUNT] = {
	GrMat3f(1.859936f, -1.129382f, 0.219897f, 0.361191f, 0.638812f, -0.000006f, -0.0f,       0.0f,      1.089064f),		// VonKries
	GrMat3f(0.986993f, -0.147054f, 0.159963f, 0.432305f, 0.518360f,  0.049291f, -0.008529f,  0.040043f, 0.968487f),		// Bradford
	GrMat3f(0.815633f,  0.047155f, 0.137217f, 0.379114f, 0.576942f,  0.044001f, -0.012260f,  0.016743f, 0.995519f),		// Sharp
	GrMat3f(1.076450f, -0.237662f, 0.161212f, 0.410964f, 0.554342f,  0.034694f, -0.010954f, -0.013389f, 1.024343f),		// CMCCAT2000
	GrMat3f(1.096124f, -0.278869f, 0.182745f, 0.454369f, 0.473533f,  0.072098f, -0.009628f, -0.005698f, 1.015326f)		// CAT02
};



const GrMat3f GrLMS::fromCIEXYZMatrix(GrLMS::Method method) {

	i32_t index = Gr::checkIndexInt32((i32_t)method, 0, METHOD_COUNT, 0);
	return gFromCIEXYZMatrices[index];
}



const GrMat3f GrLMS::toCIEXYZMatrix(GrLMS::Method method) {

	i32_t index = Gr::checkIndexInt32((i32_t)method, 0, METHOD_COUNT, 0);
	return gToCIEXYZMatrices[index];
}

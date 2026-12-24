#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Loading
#undef NotSupported
#undef InvalidArg
#undef InvalidModel
#undef NoShapes
#undef MultipleShapes
#undef TooManyVertices
#undef MultipleTextures
#undef BufferTooSmall
#undef NotEnoughNormals
#undef NotEnoughTexCoords
#undef InvalidTexture
namespace OVR {
	namespace OpenVR {
		enum class EVRRenderModelError : int
		{
			None = 0,
			Loading = 100,
			NotSupported = 200,
			InvalidArg = 300,
			InvalidModel = 301,
			NoShapes = 302,
			MultipleShapes = 303,
			TooManyVertices = 304,
			MultipleTextures = 305,
			BufferTooSmall = 306,
			NotEnoughNormals = 307,
			NotEnoughTexCoords = 308,
			InvalidTexture = 400
		};
	}
}

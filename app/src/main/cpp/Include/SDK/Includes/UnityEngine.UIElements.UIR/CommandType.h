#pragma once
#include <BNMIncludes.hpp>

#undef Draw
#undef ImmediateCull
#undef Immediate
#undef PushView
#undef PopView
#undef PushScissor
#undef PopScissor
#undef PushRenderTexture
#undef PopRenderTexture
#undef BlitToPreviousRT
#undef PushDefaultMaterial
#undef PopDefaultMaterial
namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			enum class CommandType : int
			{
				Draw = 0,
				ImmediateCull = 1,
				Immediate = 2,
				PushView = 3,
				PopView = 4,
				PushScissor = 5,
				PopScissor = 6,
				PushRenderTexture = 7,
				PopRenderTexture = 8,
				BlitToPreviousRT = 9,
				PushDefaultMaterial = 10,
				PopDefaultMaterial = 11
			};
		}
	}
}

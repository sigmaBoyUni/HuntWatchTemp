#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class ShaderInfoStorageRGBAFloat : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "ShaderInfoStorageRGBAFloat", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Func`2<UnityEngine.Color,UnityEngine.Color> */
				template <typename T = void* /*GENERICTYPE*/> static T s_Convert() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Convert");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`2<UnityEngine.Color,UnityEngine.Color> */
				static void set_s_Convert(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Convert");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

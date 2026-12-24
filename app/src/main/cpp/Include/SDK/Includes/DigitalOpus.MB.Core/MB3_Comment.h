#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_Comment : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_Comment", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T comment() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("comment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_comment(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("comment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

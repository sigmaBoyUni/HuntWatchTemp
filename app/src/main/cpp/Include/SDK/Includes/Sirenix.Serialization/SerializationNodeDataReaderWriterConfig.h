#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class SerializationNodeDataReaderWriterConfig

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "SerializationNodeDataReaderWriterConfig", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NodeIdSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NodeIdSeparator");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_NodeIdSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NodeIdSeparator");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class PathUtilities

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "PathUtilities", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HasSubDirectory(BNM::IL2CPP::Il2CppObject* parentDir, BNM::IL2CPP::Il2CppObject* subDir) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasSubDirectory", 2);
					return __bnm__method__(parentDir, subDir);
				}
				
			};
		}
	}
}
